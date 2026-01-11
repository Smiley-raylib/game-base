#include "Scenes.h"
#include <vector>

void InitScenes(std::vector<Scene*>* const scenes);

int main()
{
    std::vector<Scene*> scenes;
    InitScenes(&scenes);
    InitWindow(800, 800, "Game");
    InitAudioDevice();
    SetTargetFPS(60);

    size_t scene_index = 0;
    scenes[scene_index]->load();
    while (!WindowShouldClose())
    {
        if (IsKeyPressed(KEY_TAB))
        {
            scenes[scene_index]->unload();
            ++scene_index %= scenes.size();
            scenes[scene_index]->load();
        }

        scenes[scene_index]->update();
        BeginDrawing();
        scenes[scene_index]->draw();
        EndDrawing();
    }
    scenes[scene_index]->unload();

    CloseAudioDevice();
    CloseWindow();
    scenes.resize(0);
    return 0;
}

void InitScenes(std::vector<Scene*>* const scenes)
{
    scenes->push_back(&scene_01);
    scenes->push_back(&scene_02);
}
