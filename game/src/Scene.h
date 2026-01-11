#pragma once
struct Scene
{
    void (*load)();
    void (*unload)();
    void (*update)();
    void (*draw)();
    const char* name;
};
