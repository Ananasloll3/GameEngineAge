#include "Engine/Math/Vec2.hpp"


namespace Engine::Scene
{
    namespace EM = Engine::Math;

    class Transform
    {
    public:
        Transform();
        Transform(EM::Vec2 _position, EM::Vec2 _scale);

        EM::Vec2 getPosition( ) { return this->position; }
        EM::Vec2 getScale( ) { return this->scale; }

    private:
        EM::Vec2 position;
        EM::Vec2 scale;
    };

    
} // namespace Engine
