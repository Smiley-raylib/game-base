#include "Scene.h"

namespace scene_2
{
    const char* name = "Scene 2";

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
        ClearBackground(BLACK);
        DrawText(name, 10, 10, 20, LIGHTGRAY);
    }
}

Scene scene_02 =
{
    .load = scene_2::load,
    .unload = scene_2::unload,
    .update = scene_2::update,
    .draw = scene_2::draw,
    .name = scene_2::name
};
