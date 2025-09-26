#pragma once
#include "render/Renderer.h"
#include <vector>
#include <SDL2/SDL.h>

namespace engine {
    struct Block {
        int x, y, w, h;
        SDL_Color color;
    };

    class Game {
    public:
        Game(Renderer& renderer);
        void run();
    private:
        Renderer& renderer;
        std::vector<Block> blocks;
        void handleEvents();
        void update();
        void render();
        bool running;
    };
}
