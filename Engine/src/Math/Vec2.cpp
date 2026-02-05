#include "Engine/Math/Vec2.hpp"


namespace Engine::Math
{
    Vec2::Vec2(unsigned short _x, unsigned short _y) 
    : x(_x), y(_y) 
    {

    }

    Vec2::Vec2() 
    : x(0), y(0) 
    {

    }


    Vec2 Vec2::operator+(const Vec2& otherVector) {
        Vec2 newVec = Vec2(
            this->x + otherVector.getX(), 
            this->y + otherVector.getY()
        );

        return newVec;
    }

    Vec2 Vec2::operator-(const Vec2& otherVector) {
        
        short x = this->x - otherVector.getX();
        short y = this->y - otherVector.getY();

        if (x < 0)
            x = 0;
        
        if (y < 0)
            y = 0;
        
        Vec2 newVec = Vec2(x, y);

        return newVec;
    }


    bool Vec2::operator=(const Vec2& otherVector) {

        if (this->x == otherVector.getX() && this->y == otherVector.getY())
        {
            return true;
        }

        return false;
    }



} // namespace Engine

