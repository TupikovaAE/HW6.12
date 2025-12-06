#include "Button.h"
#include <iostream>

Button::Button(const std::string& text, const sf::Font& font, 
               const sf::Vector2f& size,
               const sf::Color& normalColor,
               const sf::Color& hoverColor,
               const sf::Color& clickColor)
    : m_normalColor(normalColor)
    , m_hoverColor(hoverColor)
    , m_clickColor(clickColor)
    , m_isHovered(false)
    , m_isClicked(false)
{
    // Настраиваем прямоугольник
    m_shape.setSize(size);
    m_shape.setFillColor(m_normalColor);
    m_shape.setOutlineThickness(2.f);
    m_shape.setOutlineColor(sf::Color::Black);
    
    // Настраиваем текст
    m_text.setString(text);
    m_text.setFont(font);
    m_text.setCharacterSize(24);
    m_text.setColor(sf::Color::White);  // SFML 2.6.1 использует setColor
    
    // Центрируем текст
    centerText();
}

// ... остальной код остается таким же ...

void Button::setTextColor(const sf::Color& color)
{
    m_text.setColor(color);  // SFML 2.6.1 использует setColor
}

// ... остальной код без изменений ...