#include "pybind_integration.h"
#include <pybind11/embed.h>
#include <iostream>
#include <fstream>

namespace engine {
    void runPythonScript(const std::string& scriptPath) {
        pybind11::scoped_interpreter guard{};
        std::ifstream file(scriptPath);
        if (!file) {
            std::cerr << "Failed to open Python script: " << scriptPath << std::endl;
            return;
        }
        std::string code((std::istreambuf_iterator<char>(file)), std::istreambuf_iterator<char>());
        try {
            pybind11::exec(code);
        } catch (const std::exception& e) {
            std::cerr << "Python error: " << e.what() << std::endl;
        }
    }
}
