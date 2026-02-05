#pragma once
#include <vector>
#include <memory>
#include "Engine/Scene/GameObject.hpp"


namespace Engine::Scene
{
    namespace ES = Engine::Scene;

    class Scene
    {
    public:
        Scene(std::string* _filename);
        ~Scene();

        bool onUpdate();
        bool onLateUpdate();
        bool render(sf::RenderWindow& window);

        void initialyze();

        void load();

    private:
        std::vector<std::unique_ptr<GameObject>> objects;
        std::string* filename;

    };
    
    
} // namespace Engine
