#include "Engine/Input/Key.hpp"
#include "Engine/Graphics/Graphics.hpp"


namespace Engine::Core
{
    class Transformer
    {
    public:
        static Key transformSfKey(sf::Keyboard::Key sfKey);

    private:
        Transformer(/* args */);
        ~Transformer();
    };
} // namespace Engine

