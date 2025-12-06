#include "HLayout.h"
#include "Button.h"
#include <memory>

HLayout::HLayout(const sf::Vector2f& position, float spacing)
    : Layout(position)
    , m_spacing(spacing)
{
}

void HLayout::add(std::shared_ptr<sf::Drawable> element)
{
    // Рассчитываем позицию для нового элемента
    float xOffset = 0.0f;
    
    for (const auto& child : m_children)
    {
        // Если элемент - кнопка
        if (auto button = std::dynamic_pointer_cast<Button>(child))
        {
            xOffset += button->getSize().x + m_spacing;
        }
        // Если элемент - layout
        else if (auto layout = std::dynamic_pointer_cast<Layout>(child))
        {
            xOffset += layout->getSize().x + m_spacing;
        }
    }
    
    // Устанавливаем позицию новому элементу
    if (auto button = std::dynamic_pointer_cast<Button>(element))
    {
        button->setPosition(m_position + sf::Vector2f(xOffset, 0));
        
        // Обновляем размер layout
        m_size.x = xOffset + button->getSize().x;
        m_size.y = std::max(m_size.y, button->getSize().y);
    }
    else if (auto layout = std::dynamic_pointer_cast<Layout>(element))
    {
        layout->setPosition(m_position + sf::Vector2f(xOffset, 0));
        
        // Обновляем размер layout
        m_size.x = xOffset + layout->getSize().x;
        m_size.y = std::max(m_size.y, layout->getSize().y);
    }
    
    // Добавляем элемент в список
    m_children.push_back(element);
}

void HLayout::setSpacing(float spacing)
{
    m_spacing = spacing;
    // TODO: пересчитать позиции всех элементов
}

float HLayout::getSpacing() const
{
    return m_spacing;
}