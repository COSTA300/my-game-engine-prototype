#pragma once

#include <string>

namespace engine {
    class Engine {
    public:
        Engine();
        void run();
        void loadScript(const std::string& scriptPath);
    };
}
