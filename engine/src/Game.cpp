#include "Game.h"
#include <SDL2/SDL.h>

namespace engine {
    Game::Game(Renderer& renderer) : renderer(renderer), running(true) {
        // Create some blocks (aliens)
        for (int i = 0; i < 5; ++i) {
            blocks.push_back({50 + i * 60, 50, 40, 20, {0, 255, 0, 255}});
        }
    }
    void Game::run() {
        while (running && renderer.isRunning()) {
            handleEvents();
            update();
            render();
            SDL_Delay(16); // ~60 FPS
        }
    }
    void Game::handleEvents() {
        SDL_Event event;
        while (SDL_PollEvent(&event)) {
            if (event.type == SDL_QUIT) running = false;
        }
    }
    void Game::update() {
        // Move blocks down
        for (auto& block : blocks) {
            block.y += 1;
        }
    }
    void Game::render() {
        renderer.clear();
        for (const auto& block : blocks) {
            renderer.drawBlock(block.x, block.y, block.w, block.h, block.color);
        }
        renderer.present();
    }
}
