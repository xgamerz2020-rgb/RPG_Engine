#include "raylib.h"
#include "Utilities/jsonParser.h"

#include <iostream>

int main() {
    /*
    rpg::json::WorldData world;
    std::string jsonError;

    if (rpg::json::loadWorldData("database/WorldData/testWorld.json", world, jsonError)) {
        std::cout << "Loaded world: " << world.environment
                  << " (Layer " << world.layer << ")\n";
        std::cout << "Composition entries: " << world.composition.size() << '\n';
    } else {
        std::cerr << jsonError << '\n';
    }
    */

    // Default window size: 640x640 px
    // Tiles are 16x16 px
    const int screenWidth = 640;
    const int screenHeight = 640;

    InitWindow(screenWidth, screenHeight, "RPG Engine");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(RAYWHITE);
        DrawText("raylib is working!", 250, 200, 30, DARKGRAY);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}