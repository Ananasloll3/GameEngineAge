#include "Engine/Core/Logger.hpp"

namespace Engine::Core
{
    
    void Logger::Info(const std::string* message) {
        
        std::cout << "[INFO]" << &message << std::endl;
    }

    void Logger::Warn(const std::string* message) {

        std::cout << "[WARN]" << &message << std::endl;
    }

    void Logger::Error(const std::string* message) {

        std::cout << "[ERROR]" << &message << std::endl;
    }

    void Logger::Succes(const std::string* message) {

        std::cout << "[SUCCES]" << &message << std::endl;
    }

    void Logger::Debug(const std::string* message) {

        std::cout << "[DEBUG]" << &message << std::endl;
    }
} // namespace Engine::Core
