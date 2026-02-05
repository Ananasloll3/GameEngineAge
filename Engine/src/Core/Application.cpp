#include "Engine/Core/Application.hpp"


namespace Engine {

    // Utilisation de const std::string& pour éviter les copies inutiles
    Application::Application(unsigned short width, unsigned short height, const std::string& title) 
    : m_window(sf::VideoMode({width, height}), title, sf::State::Windowed)
    {
        m_window.setFramerateLimit(120); 
    }

    void Application::run() {
        while (m_window.isOpen())
        {
            pollEvents();
            
            m_window.clear();
            m_window.display();
        }
    }

    void Application::pollEvents() {
        while (const auto event = m_window.pollEvent())
        {
            // Gestion de la fermeture
            if (event->getIf<sf::Event::Closed>())
            {

                m_window.close();
            }

            // Gestion propre des touches pressées
            if (const auto* keyPressed = event->getIf<sf::Event::KeyPressed>())
            {
                Key engineKey = EC::Transformer::transformSfKey(keyPressed->code);

                if (engineKey != Key::NONE)
                    EI::InputManager::ProcessKeyPressed(&engineKey);
            }

            // Gestion des touches relâchées
            if (const auto* keyReleased = event->getIf<sf::Event::KeyReleased>())
            {
                Key engineKey = EC::Transformer::transformSfKey(keyReleased->code);

                if (engineKey != Key::NONE)
                    EI::InputManager::ProcessKeyReleased(&engineKey);
            }


            if (const auto* resizedCall = event->getIf<sf::Event::Resized>())
            {
                // Evenement a ajouter : 

            }
            
        } 
    }

    void Application::onClosure() {
        
    }

}