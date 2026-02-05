#include <unordered_map>
#include <iostream>
#include "Engine/Scene/Scene.hpp"


namespace Engine::Scene
{

    class SceneManager
    {
    public:
        SceneManager();
        ~SceneManager();

        bool addScene(std::unique_ptr<Scene> scene, const std::string name);
        bool changeMainScene(const std::string name);

        void update();
        void lateUpdate();

        void render();

    private:
        Scene* mainScene;
        std::unordered_map<std::string, std::unique_ptr<Scene>> scenes;
    };
    
    
    
} // namespace Engine

