 #ifndef LAYOUT_H
#define LAYOUT_H

#include <SFML/Graphics.hpp>
#include <vector>
#include <memory>

class Layout : public sf::Drawable
{
public:
    Layout(const sf::Vector2f& position = sf::Vector2f(0, 0));
    virtual ~Layout() = default;
    
    // Виртуальный метод для добавления элементов (будет реализован в наследниках)
    virtual void add(std::shared_ptr<sf::Drawable> element) = 0;
    
    // Обновление всех элементов
    virtual void update(const sf::RenderWindow& window, const sf::Event& event);
    
    // Установка позиции
    void setPosition(const sf::Vector2f& position);
    
    // Получение позиции
    sf::Vector2f getPosition() const;
    
    // Получение размера
    sf::Vector2f getSize() const;
    
    // Очистка layout
    void clear();

protected:
    // Дочерние элементы
    std::vector<std::shared_ptr<sf::Drawable>> m_children;
    
    // Позиция и размер layout
    sf::Vector2f m_position;
    sf::Vector2f m_size;
    
private:
    // Метод отрисовки
    virtual void draw(sf::RenderTarget& target, sf::RenderStates states) const override;
};

#endif // LAYOUT_H