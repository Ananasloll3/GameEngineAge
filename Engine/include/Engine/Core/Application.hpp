#include <string>
#include <SFML/Graphics.hpp>

#include "Engine/Input/InputManager.hpp"
#include "Engine/Core/Transformer.hpp"


namespace Engine {

    namespace EC = Engine::Core;
    namespace EI = Engine::Input;

    class Application
    { 

    public:
        Application(unsigned short width, unsigned short height, const std::string& title);
        ~Application();

        void run();
        
        void onClosure();
        void setMaxFps(unsigned char& size) { m_window.setFramerateLimit(size); };

    private:

        void pollEvents();
        
        void update();
        void render();
        void close();
        
        sf::RenderWindow m_window;
        
    };

}