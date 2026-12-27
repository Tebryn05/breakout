// breakout1.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <raylib.h> 

int main()
{
    std::cout << "Hello World!\n";

    InitWindow(1920,1280, "test");
    SetTargetFPS(60);

    while (!WindowShouldClose()) {
        BeginDrawing();
        ClearBackground(BLACK);
        EndDrawing();
    }
    
    CloseWindow();

    return 0;
}
