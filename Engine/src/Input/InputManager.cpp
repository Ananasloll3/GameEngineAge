#include "Engine/Input/InputManager.hpp"


namespace Engine::Input {

    std::unordered_map<Key, bool> InputManager::s_current;
    std::unordered_map<Key, bool> InputManager::s_previous;

    void InputManager::BeginFrame() {
        s_previous = s_current;
    }

    void InputManager::ProcessKeyPressed(Key* key) {
        s_current[*key] = true;
    }

    void InputManager::ProcessKeyReleased(Key* key) {
        s_current[*key] = false;
    }

    bool InputManager::IsKeyDown(Key& key) {
        return s_current[key];
    }

    bool InputManager::IsKeyPressed(Key& key) {
        return s_current[key] && !s_previous[key];
    }

    bool InputManager::IsKeyReleased(Key& key) {
        return !s_current[key] && s_previous[key];
    }

}