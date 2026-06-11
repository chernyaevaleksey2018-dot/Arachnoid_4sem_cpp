#include <SFML/Graphics.hpp>
#include <iostream>
#include "Core/Entity.hpp"

int main() {
    std::cout << "Project started!" << std::endl;
    
    sf::RenderWindow window(sf::VideoMode(800, 600), "Arachnoid_4sem_cpp");
    
    sf::CircleShape player(50.f);
    player.setFillColor(sf::Color::Red);
    player.setPosition(375, 275);
    
    while (window.isOpen()) {
        sf::Event event;
        while (window.pollEvent(event)) {
            if (event.type == sf::Event::Closed)
                window.close();
        }
        
        window.clear(sf::Color::Black);
        window.draw(player);
        window.display();
    }
    
    return 0;
}
