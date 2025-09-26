
#include "Engine.h"
#include "pybind_integration.h"
#include <iostream>

namespace engine {
    Engine::Engine() {}

    void Engine::run() {
        std::cout << "Engine running..." << std::endl;
    }

    void Engine::loadScript(const std::string& scriptPath) {
    std::cout << "Loading Python script: " << scriptPath << std::endl;
    engine::runPythonScript(scriptPath);
    }
}
