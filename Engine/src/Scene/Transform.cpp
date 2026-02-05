#include "Engine/Scene/Transform.hpp"


namespace Engine::Scene
{
    
    Transform::Transform(EM::Vec2 _position, EM::Vec2 _scale)
    : position(_position), scale(_scale)
    {

    }

    Transform::Transform() 
    : position(0, 0), scale(0, 0)
    {

    }


} // namespace Engine
