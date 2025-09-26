
#include "render/Renderer.h"
#include "Game.h"

int main() {
    engine::Renderer renderer(400, 300);
    engine::Game game(renderer);
    game.run();
    return 0;
}
