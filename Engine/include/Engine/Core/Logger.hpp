#include <string>
#include <iostream>

namespace Engine::Core
{
    
    class Logger
    {
    public:
        static void Info(const std::string*);

        static void Warn(const std::string*);

        static void Error(const std::string*);

        static void Succes(const std::string*);

        static void Debug(const std::string*);


    private:
        Logger(/* args */);
        ~Logger();

    };

    
} // namespace Engine::Core
