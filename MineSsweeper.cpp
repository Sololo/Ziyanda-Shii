#include <SFML/Graphics.hpp>
#include <iostream>
#include <ctime>

int main()
{
    srand(time(0));

    // Create window
    sf::RenderWindow app(sf::VideoMode(400u, 400u), "Minesweeper");

    int w = 32; // tile size
    int grid[12][12] = {0};
    int sgrid[12][12] = {0}; // for showing

    // Load texture
    sf::Texture t;
    if (!t.loadFromFile("images/tiles.jpg")) {
        std::cout << "Failed to load texture! Make sure you have an 'images' folder with 'tiles.jpg'" << std::endl;
        return -1;
    }
    sf::Sprite s(t);

    // Initialize the grid
    for(int i = 1; i <= 10; i++) {
        for(int j = 1; j <= 10; j++) {
            sgrid[i][j] = 10; // 10 represents covered tile
        }
    }

    // Game loop
    while (app.isOpen())
    {
        sf::Event e;
        while (app.pollEvent(e))
        {
            if (e.type == sf::Event::Closed) {
                app.close();
            }
        }

        // Clear screen
        app.clear(sf::Color::White);

        // Draw grid
        for(int i = 1; i <= 10; i++) {
            for(int j = 1; j <= 10; j++) {
                s.setTextureRect(sf::IntRect(sgrid[i][j] * w, 0, w, w));
                s.setPosition(static_cast<float>(i * w), static_cast<float>(j * w));
                app.draw(s);
            }
        }

        // Display
        app.display();
    }

    return 0;
}