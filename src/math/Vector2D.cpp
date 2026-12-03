#include "../math/Vector2D.h"
#include <cmath>

float Vector2D::length() const
{
    return sqrt(pow(x, 2) + pow(y, 2));
}

Vector2D Vector2D::normalize() const
{
    float len = Vector2D(x, y).length();
    return Vector2D(x / len, y / len);

}

float Vector2D::dot(const Vector2D vec) const
{
    return x * vec.x + y * vec.y;
}

float Vector2D::cross(const Vector2D vec) const
{
    return x * vec.y - y * vec.x;
}

std::string Vector2D::toString() const
{
    return "<" + std::to_string(x) + ">, <" + std::to_string(y) + ">";
}
