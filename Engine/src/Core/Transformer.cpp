#include "Engine/Core/Transformer.hpp"



namespace Engine::Core
{
    Key Transformer::transformSfKey(sf::Keyboard::Key sfKey) {

        Key outKey = Key::NONE;
        switch (sfKey)
        {
            // Lettres
            case sf::Keyboard::Key::A: outKey = Key::A;
            case sf::Keyboard::Key::B: outKey = Key::B;
            case sf::Keyboard::Key::C: outKey = Key::C;
            case sf::Keyboard::Key::D: outKey = Key::D;
            case sf::Keyboard::Key::E: outKey = Key::E;
            case sf::Keyboard::Key::F: outKey = Key::F;
            case sf::Keyboard::Key::G: outKey = Key::G;
            case sf::Keyboard::Key::H: outKey = Key::H;
            case sf::Keyboard::Key::I: outKey = Key::I;
            case sf::Keyboard::Key::J: outKey = Key::J;
            case sf::Keyboard::Key::K: outKey = Key::K;
            case sf::Keyboard::Key::L: outKey = Key::L;
            case sf::Keyboard::Key::M: outKey = Key::M;
            case sf::Keyboard::Key::N: outKey = Key::N;
            case sf::Keyboard::Key::O: outKey = Key::O;
            case sf::Keyboard::Key::P: outKey = Key::P;
            case sf::Keyboard::Key::Q: outKey = Key::Q;
            case sf::Keyboard::Key::R: outKey = Key::R;
            case sf::Keyboard::Key::S: outKey = Key::S;
            case sf::Keyboard::Key::T: outKey = Key::T;
            case sf::Keyboard::Key::U: outKey = Key::U;
            case sf::Keyboard::Key::V: outKey = Key::V;
            case sf::Keyboard::Key::W: outKey = Key::W;
            case sf::Keyboard::Key::X: outKey = Key::X;
            case sf::Keyboard::Key::Y: outKey = Key::Y;
            case sf::Keyboard::Key::Z: outKey = Key::Z;

            // Touches F
            case sf::Keyboard::Key::F1:  outKey = Key::F1; 
            case sf::Keyboard::Key::F2:  outKey = Key::F2; 
            case sf::Keyboard::Key::F3:  outKey = Key::F3; 
            case sf::Keyboard::Key::F4:  outKey = Key::F4; 
            case sf::Keyboard::Key::F5:  outKey = Key::F5; 
            case sf::Keyboard::Key::F6:  outKey = Key::F6; 
            case sf::Keyboard::Key::F7:  outKey = Key::F7; 
            case sf::Keyboard::Key::F8:  outKey = Key::F8; 
            case sf::Keyboard::Key::F9:  outKey = Key::F9; 
            case sf::Keyboard::Key::F10: outKey = Key::F10;
            case sf::Keyboard::Key::F11: outKey = Key::F11;
            case sf::Keyboard::Key::F12: outKey = Key::F12;

            // Chiffres (ligne du haut)
            case sf::Keyboard::Key::Num0: outKey = Key::ZERO;  
            case sf::Keyboard::Key::Num1: outKey = Key::ONE;   
            case sf::Keyboard::Key::Num2: outKey = Key::TWO;   
            case sf::Keyboard::Key::Num3: outKey = Key::THREE; 
            case sf::Keyboard::Key::Num4: outKey = Key::FOUR;  
            case sf::Keyboard::Key::Num5: outKey = Key::FIVE;  
            case sf::Keyboard::Key::Num6: outKey = Key::SIX;   
            case sf::Keyboard::Key::Num7: outKey = Key::SEVEN; 
            case sf::Keyboard::Key::Num8: outKey = Key::HEIGHT;
            case sf::Keyboard::Key::Num9: outKey = Key::NEINE; 

            default:
                outKey = Key::NONE; // touche non gérée
        }

        return outKey;
    }
} // namespace Engine
