#ifndef BUTTON_H
#define BUTTON_H

#include <SFML/Graphics.hpp>
#include <string>

class Button : public sf::Drawable
{
public:
    // Конструктор
    Button(const std::string& text, const sf::Font& font, 
           const sf::Vector2f& size = sf::Vector2f(200, 50),
           const sf::Color& normalColor = sf::Color(70, 130, 180),    // SteelBlue
           const sf::Color& hoverColor = sf::Color(100, 149, 237),    // CornflowerBlue
           const sf::Color& clickColor = sf::Color(30, 144, 255));    // DodgerBlue
    
    // Установка позиции
    void setPosition(const sf::Vector2f& position);
    
    // Получение позиции
    sf::Vector2f getPosition() const;
    
    // Получение размера
    sf::Vector2f getSize() const;
    
    // Обновление состояния кнопки (вызывается каждый кадр)
    void update(const sf::RenderWindow& window, const sf::Event& event);
    
    // Проверка нажата ли кнопка
    bool isClicked() const;
    
    // Установка текста
    void setText(const std::string& text);
    
    // Установка цвета текста
    void setTextColor(const sf::Color& color);

private:
    // Метод отрисовки (обязательный для sf::Drawable)
    virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
    
    // Проверка находится ли точка внутри кнопки
    bool contains(const sf::Vector2f& point) const;
    
    // Центрирование текста на кнопке
    void centerText();
    
    // Элементы кнопки
    sf::RectangleShape m_shape;        // Прямоугольник кнопки
    sf::Text m_text;                   // Текст на кнопке
    
    // Цвета для разных состояний
    sf::Color m_normalColor;           // Обычное состояние
    sf::Color m_hoverColor;            // При наведении мыши
    sf::Color m_clickColor;            // При нажатии
    
    // Состояния кнопки
    bool m_isHovered;                  // Наведена ли мышь
    bool m_isClicked;                  // Нажата ли кнопка
};

#endif // BUTTON_H