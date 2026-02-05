#include "Engine/Scene/SceneManager.hpp"


namespace Engine::Scene
{
    
    bool SceneManager::addScene(std::unique_ptr<Scene> scene, const std::string name) {
        
        if (scene == nullptr)
            return false;
        
        if (name == "" || name.size() == 0)
            return false;

        scenes.emplace(name, scene);
    }


    bool SceneManager::changeMainScene(const std::string name) {

        if (name == "" || name.size() == 0)
            return false;

        auto& scene = scenes.at(name);

        if (scene == nullptr)
            return false;
        

        mainScene = scene.get();

        mainScene->initialyze();

        return true;
    }


    void SceneManager::update() {
        
        mainScene->onUpdate();
    }


    void SceneManager::lateUpdate() {

        mainScene->onLateUpdate();
    }


    void SceneManager::render() {

        mainScene->onUpdate();
    }
    
} // namespace Engine::Scene

