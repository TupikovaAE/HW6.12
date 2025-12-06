#include <SFML/Graphics.hpp>
#include <memory>
#include <iostream>
#include "Button.h"
#include "HLayout.h"
#include "VLayout.h"

int main()
{
    // Загружаем шрифт
    sf::Font font;
    if (!font.loadFromFile("/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf"))
    {
        std::cerr << "Cannot load font!" << std::endl;
        return -1;
    }
    
    // Создаём окно
    sf::RenderWindow window(sf::VideoMode(1280, 720), "SFML Buttons and Layout");
    window.setFramerateLimit(60);
    
    // Создаём кнопки с АНГЛИЙСКИМ текстом
    auto button1 = std::make_shared<Button>("Button 1", font, sf::Vector2f(200, 50));
    auto button2 = std::make_shared<Button>("Button 2", font, sf::Vector2f(200, 50));
    auto button3 = std::make_shared<Button>("Button 3", font, sf::Vector2f(200, 50));
    
    // Создаём горизонтальный layout
    HLayout hLayout(sf::Vector2f(100, 100));
    hLayout.add(button1);
    hLayout.add(button2);
    hLayout.add(button3);
    
    // Создаём вертикальный layout
    auto button4 = std::make_shared<Button>("Button 4", font, sf::Vector2f(200, 50));
    auto button5 = std::make_shared<Button>("Button 5", font, sf::Vector2f(200, 50));
    auto button6 = std::make_shared<Button>("Button 6", font, sf::Vector2f(200, 50));
    
    VLayout vLayout(sf::Vector2f(500, 100));
    vLayout.add(button4);
    vLayout.add(button5);
    vLayout.add(button6);
    
    // Текст для статуса (тоже английский)
    sf::Text statusText;
    statusText.setFont(font);
    statusText.setCharacterSize(20);
    statusText.setColor(sf::Color::White);
    statusText.setPosition(50, 600);
    
    // Главный цикл
    while (window.isOpen())
    {
        sf::Event event;
        while (window.pollEvent(event))
        {
            if (event.type == sf::Event::Closed)
                window.close();
            
            // Обновляем кнопки
            hLayout.update(window, event);
            vLayout.update(window, event);
            
            // Проверяем нажатия
            std::string status = "Clicked: ";
            if (button1->isClicked()) status += "1 ";
            if (button2->isClicked()) status += "2 ";
            if (button3->isClicked()) status += "3 ";
            if (button4->isClicked()) status += "4 ";
            if (button5->isClicked()) status += "5 ";
            if (button6->isClicked()) status += "6 ";
            
            statusText.setString(status);
        }
        
        // Очистка и отрисовка
        window.clear(sf::Color(50, 50, 50));
        window.draw(hLayout);
        window.draw(vLayout);
        window.draw(statusText);
        window.display();
    }
    
    return 0;
}
