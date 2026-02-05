#include "Engine/Scene/GameObject.hpp"


namespace Engine::Scene
{
   
    GameObject::GameObject() 
    : transform(EM::Vec2(0, 0), EM::Vec2(0, 0))
    {
        
    }

    GameObject::GameObject(Transform& _transform)
    : transform(_transform)
    {
    }


} // namespace Engine

