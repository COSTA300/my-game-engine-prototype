#pragma once
#include <SDL2/SDL.h>

namespace engine {
    class Renderer {
    public:
        Renderer(int width, int height);
        ~Renderer();
        void clear();
        void present();
        void drawBlock(int x, int y, int w, int h, SDL_Color color);
        bool isRunning() const;
    private:
        SDL_Window* window;
        SDL_Renderer* renderer;
        bool running;
    };
}
