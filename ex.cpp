
#include <SFML/Graphics.hpp>
#include <iostream>

enum AnimationState
{
    IDLE,
    RUN,
    ATTACK
};

int main()
{
    // =================================
    // 1. WINDOW
    // =================================

    sf::RenderWindow window(
        sf::VideoMode({1920u, 1080u}),
        "The Lord Of Poison"
    );

    window.setFramerateLimit(60);

    // =================================
    // 2. LOAD TEXTURES
    // =================================

    sf::Texture idleTexture;
    sf::Texture runTexture;
    sf::Texture attackTexture;

    if (!idleTexture.loadFromFile("IDLE.png") ||
        !runTexture.loadFromFile("RUN.png") ||
        !attackTexture.loadFromFile("ATTACK 1.png"))
    {
        std::cout << "Error loading images!\n";
        return -1;
    }

    // =================================
    // 3. FRAME SETTINGS
    // =================================

    const int FRAME_WIDTH = 96;
    const int FRAME_HEIGHT = 96;

    const int IDLE_FRAMES = 10;
    const int RUN_FRAMES = 16;
    const int ATTACK_FRAMES = 7;

    // =================================
    // 4. ANIMATION SPEED
    // =================================

    float idleSpeed = 0.12f;
    float runSpeed = 0.07f;
    float attackSpeed = 0.10f;

    float frameDuration = idleSpeed;

    int currentFrame = 0;

    AnimationState state = IDLE;

    // =================================
    // 5. PLAYER
    // =================================

    sf::Sprite player(idleTexture);

    // Keep character BIG
    const float PLAYER_SCALE = 15.f;

    player.setOrigin({48.f, 48.f});

    player.setScale({
        -PLAYER_SCALE,
        PLAYER_SCALE
    });

    player.setPosition({960.f, 340.f});

    // =================================
    // 6. MOVEMENT
    // =================================

    // -1 = Left
    //  1 = Right

    int direction = -1;

    float movementSpeed = 250.f;

    // Positions adapted to the large sprite
    const float LEFT_POSITION = 720.f;
    const float RIGHT_POSITION = 1200.f;

    // =================================
    // 7. CLOCKS
    // =================================

    sf::Clock animationClock;
    sf::Clock deltaClock;
    sf::Clock idleClock;

    const float IDLE_DURATION = 1.5f;

    // =================================
    // 8. CHANGE ANIMATION
    // =================================

    auto changeAnimation = [&](AnimationState newState)
    {
        state = newState;
        currentFrame = 0;

        animationClock.restart();

        if (state == IDLE)
        {
            player.setTexture(idleTexture);
            frameDuration = idleSpeed;
        }
        else if (state == RUN)
        {
            player.setTexture(runTexture);
            frameDuration = runSpeed;
        }
        else if (state == ATTACK)
        {
            player.setTexture(attackTexture);
            frameDuration = attackSpeed;
        }

        player.setTextureRect(
            sf::IntRect(
                {0, 0},
                {FRAME_WIDTH, FRAME_HEIGHT}
            )
        );
    };

    // =================================
    // 9. GAME LOOP
    // =================================

    while (window.isOpen())
    {
        float dt = deltaClock.restart().asSeconds();

        // EVENTS
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
            {
                window.close();
            }
        }

        // =================================
        // A. IDLE
        // =================================

        if (state == IDLE)
        {
            if (idleClock.getElapsedTime().asSeconds()
                >= IDLE_DURATION)
            {
                // Choose next direction
                direction = -direction;

                player.setScale({
                    PLAYER_SCALE * direction,
                    PLAYER_SCALE
                });

                changeAnimation(RUN);
            }
        }

        // =================================
        // B. RUN
        // =================================

        else if (state == RUN)
        {
            sf::Vector2f position = player.getPosition();

            position.x += direction * movementSpeed * dt;

            player.setPosition(position);

            // Reach destination
            bool reachedDestination =
                (direction == -1 &&
                 position.x <= LEFT_POSITION) ||

                (direction == 1 &&
                 position.x >= RIGHT_POSITION);

            if (reachedDestination)
            {
                // Correct final position
                player.setPosition({
                    direction == -1
                        ? LEFT_POSITION
                        : RIGHT_POSITION,
                    340.f
                });

                changeAnimation(ATTACK);
            }
        }

        // =================================
        // C. ANIMATION UPDATE
        // =================================

        if (animationClock.getElapsedTime().asSeconds()
            >= frameDuration)
        {
            currentFrame++;

            int totalFrames = 0;

            switch (state)
            {
                case IDLE:
                    totalFrames = IDLE_FRAMES;
                    break;

                case RUN:
                    totalFrames = RUN_FRAMES;
                    break;

                case ATTACK:
                    totalFrames = ATTACK_FRAMES;
                    break;
            }

            if (currentFrame >= totalFrames)
            {
                if (state == ATTACK)
                {
                    // Attack finished
                    // Return to IDLE

                    changeAnimation(IDLE);

                    idleClock.restart();
                }
                else
                {
                    // Loop IDLE and RUN
                    currentFrame = 0;
                }
            }
            else
            {
                player.setTextureRect(
                    sf::IntRect(
                        {
                            currentFrame * FRAME_WIDTH,
                            0
                        },
                        {
                            FRAME_WIDTH,
                            FRAME_HEIGHT
                        }
                    )
                );
            }

            animationClock.restart();
        }

        // =================================
        // D. DRAW
        // =================================

        window.clear(sf::Color(20, 20, 30));

        window.draw(player);

        window.display();
    }

    return 0;
}
