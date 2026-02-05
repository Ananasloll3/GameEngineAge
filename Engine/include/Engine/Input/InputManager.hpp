#pragma once

#include "Engine/Input/Key.hpp"
#include "Engine/Input/Actions.hpp"
#include <string>
#include <unordered_map>

namespace Engine::Input {
    
class InputManager
{
public:
    static void BeginFrame();
    static void ProcessKeyPressed(Key* key);
    static void ProcessKeyReleased(Key* key);

    static bool IsKeyDown(Key& key);
    static bool IsKeyPressed(Key& key);
    static bool IsKeyReleased(Key& key);

private:
    InputManager();

    static std::unordered_map<Key, bool> s_current;
    static std::unordered_map<Key, bool> s_previous;
};

}