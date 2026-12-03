#include <string>

class Vector2D {
    public:
    float x;
    float y;

    Vector2D(float x = 0.0f, float y = 0.0f) : x(x), y(y) {}

    float length() const;
    Vector2D normalize() const;
    float dot(const Vector2D vec) const;
    float cross(const Vector2D vec) const;
    std::string toString() const;

    Vector2D& operator+=(const Vector2D& rhs) {
        x += rhs.x;
        y += rhs.y;
        return *this;
    }

    Vector2D& operator-=(const Vector2D& rhs) {
        x -= rhs.x;
        y -= rhs.y;
        return *this;
    }

    Vector2D operator-() const {
        return Vector2D(-x, -y);
    }

    bool operator==(const Vector2D& rhs) const {
        return x == rhs.x && y == rhs.y;
    }


};

inline Vector2D operator+(Vector2D lhs, const Vector2D& rhs) {
    lhs += rhs;
    return lhs;
}

inline Vector2D operator-(Vector2D lhs, const Vector2D& rhs) {
    lhs -= rhs;
    return lhs;
}

inline Vector2D operator*(Vector2D& vec, float scalar) {
    return Vector2D(vec.x * scalar, vec.y * scalar);
}