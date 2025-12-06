#ifndef VLAYOUT_H
#define VLAYOUT_H

#include "Layout.h"
#include <SFML/Graphics.hpp>

class VLayout : public Layout
{
public:
    VLayout(const sf::Vector2f& position = sf::Vector2f(0, 0), 
            float spacing = 10.0f);
    
    // Добавление элемента
    virtual void add(std::shared_ptr<sf::Drawable> element) override;
    
    // Установка расстояния между элементами
    void setSpacing(float spacing);
    
    // Получение расстояния между элементами
    float getSpacing() const;

private:
    float m_spacing;  // Расстояние между элементами
};

#endif // VLAYOUT_H