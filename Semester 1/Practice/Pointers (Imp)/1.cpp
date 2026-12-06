#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <optional>
#include <string>
#include <vector>
#include <cmath>
#include <cstdlib>

enum class State { Menu, Playing };

// ---------- helpers ----------
float randFloat(float a, float b) {
    return a + (b - a) * (std::rand() / (float)RAND_MAX);
}

void centerOrigin(sf::Text& t) {
    sf::FloatRect b = t.getLocalBounds();
    t.setOrigin({b.position.x + b.size.x / 2.f, b.position.y + b.size.y / 2.f});
}

// ---------- falling dirt particle ----------
struct Particle {
    sf::RectangleShape shape;
    float speed;
    float drift;

    void reset(bool anywhere) {
        float size = randFloat(4.f, 10.f);
        shape.setSize({size, size});
        shape.setFillColor(sf::Color(
            (std::uint8_t)randFloat(90, 140),
            (std::uint8_t)randFloat(60, 90),
            (std::uint8_t)randFloat(30, 50)));
        float y = anywhere ? randFloat(0.f, 650.f) : -10.f;
        shape.setPosition({randFloat(0.f, 1000.f), y});
        speed = randFloat(30.f, 120.f);
        drift = randFloat(-15.f, 15.f);
    }

    void update(float dt) {
        shape.move({drift * dt, speed * dt});
        shape.rotate(sf::degrees(60.f * dt));
        if (shape.getPosition().y > 660.f) reset(false);
    }
};

// ---------- animated button ----------
struct Button {
    sf::RectangleShape box;
    sf::Text label;
    sf::Vector2f center;
    float scale = 1.f;          // current scale
    float targetScale = 1.f;    // where it is heading
    bool hovered = false;

    Button(const std::string& text, const sf::Font& font, sf::Vector2f c)
        : label(font, text, 32), center(c)
    {
        box.setSize({260.f, 60.f});
        box.setOrigin({130.f, 30.f});     // origin in the middle so it scales from the center
        box.setPosition(center);
        setText(text);
    }

    void setText(const std::string& text) {
        label.setString(text);
        centerOrigin(label);
        label.setPosition(center);
    }

    bool contains(sf::Vector2f p) const {
        return box.getGlobalBounds().contains(p);   // includes current scale
    }

    void setHover(bool h) {
        hovered = h;
        targetScale = h ? 1.12f : 1.f;
    }

    void update(float dt) {
        // lerp: move a fraction toward the target every frame
        scale += (targetScale - scale) * 12.f * dt;
        box.setScale({scale, scale});
        label.setScale({scale, scale});

        box.setFillColor(hovered ? sf::Color(140, 95, 50) : sf::Color(90, 60, 30));
    }

    void draw(sf::RenderWindow& w) {
        w.draw(box);
        w.draw(label);
    }
};

int main() {
    std::srand((unsigned)std::time(nullptr));

    sf::RenderWindow window(sf::VideoMode({1000, 650}), "Dig n Discover");
    window.setFramerateLimit(60);

    // ---- resources ----
    sf::Font font;
    if (!font.openFromFile("assets/font.ttf")) return -1;
    font.setSmooth(false);

    sf::Music music;
    bool musicOn = true;
    if (music.openFromFile("assets/menu.ogg")) {
        music.setLooping(true);
        music.setVolume(40.f);
        music.play();
    }

    // ---- title ----
    sf::Text title(font, "Dig n Discover", 64);
    title.setFillColor(sf::Color(255, 220, 150));
    centerOrigin(title);
    const sf::Vector2f titleBase{500.f, 130.f};
    title.setPosition(titleBase);

    // ---- buttons ----
    Button startBtn("Start Game", font, {500.f, 280.f});
    Button musicBtn("Music: ON",  font, {500.f, 370.f});
    Button exitBtn ("Exit",       font, {500.f, 460.f});

    // ---- particles ----
    std::vector<Particle> particles(60);
    for (auto& p : particles) p.reset(true);

    // ---- fade-in overlay ----
    sf::RectangleShape fade({1000.f, 650.f});
    float fadeAlpha = 255.f;

    // ---- timing ----
    sf::Clock clock;
    float totalTime = 0.f;

    State state = State::Menu;

    while (window.isOpen()) {
        float dt = clock.restart().asSeconds();   // seconds since last frame
        totalTime += dt;

        // ---------- events ----------
        while (const std::optional event = window.pollEvent()) {
            if (event->is<sf::Event::Closed>())
                window.close();

            if (state == State::Menu) {
                if (const auto* moved = event->getIf<sf::Event::MouseMoved>()) {
                    sf::Vector2f mouse = window.mapPixelToCoords(moved->position);
                    startBtn.setHover(startBtn.contains(mouse));
                    musicBtn.setHover(musicBtn.contains(mouse));
                    exitBtn.setHover(exitBtn.contains(mouse));
                }

                if (const auto* click = event->getIf<sf::Event::MouseButtonPressed>()) {
                    if (click->button == sf::Mouse::Button::Left) {
                        sf::Vector2f mouse = window.mapPixelToCoords(click->position);

                        if (startBtn.contains(mouse)) {
                            state = State::Playing;
                        }
                        else if (musicBtn.contains(mouse)) {
                            musicOn = !musicOn;
                            if (musicOn) music.play(); else music.pause();
                            musicBtn.setText(musicOn ? "Music: ON" : "Music: OFF");
                        }
                        else if (exitBtn.contains(mouse)) {
                            window.close();
                        }
                    }
                }
            }
            else if (state == State::Playing) {
                if (const auto* key = event->getIf<sf::Event::KeyPressed>()) {
                    if (key->code == sf::Keyboard::Key::Escape)
                        state = State::Menu;
                }
            }
        }

        // ---------- update (animations live here) ----------
        for (auto& p : particles) p.update(dt);

        if (state == State::Menu) {
            // bob up and down + slight pulse
            float bob = std::sin(totalTime * 2.f) * 10.f;
            float pulse = 1.f + std::sin(totalTime * 3.f) * 0.03f;
            title.setPosition({titleBase.x, titleBase.y + bob});
            title.setScale({pulse, pulse});

            startBtn.update(dt);
            musicBtn.update(dt);
            exitBtn.update(dt);
        }

        // fade from black to the scene
        if (fadeAlpha > 0.f) {
            fadeAlpha -= 200.f * dt;
            if (fadeAlpha < 0.f) fadeAlpha = 0.f;
            fade.setFillColor(sf::Color(0, 0, 0, (std::uint8_t)fadeAlpha));
        }

        // ---------- draw ----------
        window.clear(sf::Color(40, 25, 15));

        for (auto& p : particles) window.draw(p.shape);

        if (state == State::Menu) {
            window.draw(title);
            startBtn.draw(window);
            musicBtn.draw(window);
            exitBtn.draw(window);
        }
        else {
            sf::Text t(font, "Game goes here! (Esc = menu)", 32);
            t.setPosition({220.f, 300.f});
            window.draw(t);
        }

        if (fadeAlpha > 0.f) window.draw(fade);   // always drawn last

        window.display();
    }
}