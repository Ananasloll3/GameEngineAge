#include "Engine/Scene/Transform.hpp"
#include "Engine/Math/Vec2.hpp"
#include "Engine/Graphics/Graphics.hpp"


namespace Engine::Scene
{
    namespace EM = Engine::Math;
    
    class GameObject
    {
    public:
        GameObject();
        GameObject(Transform& _transform);
        ~GameObject() = default;

        Transform getTransform() { return this->transform; }
        bool isActive() { return this->active; }
        bool setActive(bool value) { active = value; }

        virtual void start();
        virtual void awake();

        virtual void onUpdate();
        virtual void onLateUpdate();

        virtual void draw();
        
    private:
        Transform transform;
        bool active;

    };
    
    
} // namespace Engine
