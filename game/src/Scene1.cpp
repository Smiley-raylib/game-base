#include "Scene.h"

namespace scene_1
{
    const char* name = "Scene 1";

    void load()
    {

    }

    void unload()
    {

    }

    void update()
    {

    }

    void draw()
    {
        ClearBackground(WHITE);
        DrawText(name, 10, 10, 20, LIGHTGRAY);
    }
}

Scene scene_01 =
{
    .load = scene_1::load,
    .unload = scene_1::unload,
    .update = scene_1::update,
    .draw = scene_1::draw,
    .name = scene_1::name
};
