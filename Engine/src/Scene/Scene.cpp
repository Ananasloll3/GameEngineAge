#include "Engine/Scene/Scene.hpp"


namespace Engine::Scene
{
    Scene::Scene(std::string* _filename) 
    : filename(_filename)
    {
        
    }


    bool Scene::onUpdate() {

        for (auto& object : objects)
        {
            if (object->isActive())
                object->onUpdate();
        }
        
    }


    bool Scene::onLateUpdate() {

        for (auto& object : objects)
        {
            if (object->isActive())
                object->onLateUpdate();
        }
        
    }


    bool Scene::render(sf::RenderWindow& window) {

        for (auto& object : objects)
        {
            if (object->isActive())
                object->draw();
        }
        
    }


    void Scene::initialyze() {

        for (auto& object : objects)
        {
            if (object->isActive())
                object->awake();
            
        }
    }


    void Scene::load() {

    }

} // namespace Engine
