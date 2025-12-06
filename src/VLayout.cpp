#include "VLayout.h"
#include "Button.h"
#include <memory>

VLayout::VLayout(const sf::Vector2f& position, float spacing)
    : Layout(position)
    , m_spacing(spacing)
{
}

void VLayout::add(std::shared_ptr<sf::Drawable> element)
{
    // Рассчитываем позицию для нового элемента
    float yOffset = 0.0f;
    
    for (const auto& child : m_children)
    {
        // Если элемент - кнопка
        if (auto button = std::dynamic_pointer_cast<Button>(child))
        {
            yOffset += button->getSize().y + m_spacing;
        }
        // Если элемент - layout
        else if (auto layout = std::dynamic_pointer_cast<Layout>(child))
        {
            yOffset += layout->getSize().y + m_spacing;
        }
    }
    
    // Устанавливаем позицию новому элементу
    if (auto button = std::dynamic_pointer_cast<Button>(element))
    {
        button->setPosition(m_position + sf::Vector2f(0, yOffset));
        
        // Обновляем размер layout
        m_size.x = std::max(m_size.x, button->getSize().x);
        m_size.y = yOffset + button->getSize().y;
    }
    else if (auto layout = std::dynamic_pointer_cast<Layout>(element))
    {
        layout->setPosition(m_position + sf::Vector2f(0, yOffset));
        
        // Обновляем размер layout
        m_size.x = std::max(m_size.x, layout->getSize().x);
        m_size.y = yOffset + layout->getSize().y;
    }
    
    // Добавляем элемент в список
    m_children.push_back(element);
}

void VLayout::setSpacing(float spacing)
{
    m_spacing = spacing;
    // TODO: пересчитать позиции всех элементов
}

float VLayout::getSpacing() const
{
    return m_spacing;
}