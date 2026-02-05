

namespace Engine::Math
{
    
    class Vec2
    {
    public:
        Vec2(unsigned short _x, unsigned short _y);
        Vec2();
        ~Vec2();

        Vec2 operator+(const Vec2& otherVector);
        Vec2 operator-(const Vec2& otherVector);
        bool operator=(const Vec2& otherVector);

        unsigned short getX() const { return this->x; }
        unsigned short getY() const { return this->y; }

    private:
        unsigned short x;
        unsigned short y;
    };
    
    
} // namespace Engine
