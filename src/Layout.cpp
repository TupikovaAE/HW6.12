#include "Layout.h"
#include "Button.h"
#include <memory>

Layout::Layout(const sf::Vector2f& position)
    : m_position(position)
    , m_size(0, 0)
{
}

void Layout::update(const sf::RenderWindow& window, const sf::Event& event)
{
    // Обновляем все дочерние элементы
    for (auto& child : m_children)
    {
        // Если элемент - кнопка, вызываем её update
        if (auto button = std::dynamic_pointer_cast<Button>(child))
        {
            button->update(window, event);
        }
        // Если элемент - layout, рекурсивно обновляем его
        else if (auto layout = std::dynamic_pointer_cast<Layout>(child))
        {
            layout->update(window, event);
        }
    }
}

void Layout::setPosition(const sf::Vector2f& position)
{
    m_position = position;
}

sf::Vector2f Layout::getPosition() const
{
    return m_position;
}

sf::Vector2f Layout::getSize() const
{
    return m_size;
}

void Layout::clear()
{
    m_children.clear();
    m_size = sf::Vector2f(0, 0);
}

void Layout::draw(sf::RenderTarget& target, sf::RenderStates states) const
{
    // Рисуем все дочерние элементы
    for (const auto& child : m_children)
    {
        target.draw(*child, states);
    }
}
