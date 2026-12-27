/* 
    breakout
    Last Update: December 27th, 2026
    Tebryn Branch
*/

// Include the Input Output stream for printing to console
#include <iostream>

// Include the raylib graphics library for drawing
#include <raylib.h> 


// Main function
int main()
{
    // Initate window for the program and also set the target FPS to 60 
    InitWindow(1920,1280, "test");
    SetTargetFPS(60);
    
    // Create a variable for the paddle position
    Vector2 paddlePosition = { 960, 1000 };

    // Main graphical loop
    while (!WindowShouldClose()) {

        // If the paddle position is not against the left border
        if (paddlePosition.x > 0) {

            // Then allow the player to move the paddle if they press the left key
            if (IsKeyDown(KEY_LEFT)) {
                paddlePosition.x -= 20;
            } 
        }

        // If the paddle position is not against the right corner
        if (paddlePosition.x < (GetScreenWidth() - 150)) { // I take the screen width and subtract it by the size of the paddle
            
            // Then allow the player to move the paddle if the press the right key
            if (IsKeyDown(KEY_RIGHT)) {
                paddlePosition.x += 20;
            }
        }

        // Start drawing on the screen
        BeginDrawing();

        // Color the background black
        ClearBackground(BLACK);

        // Draw the paddle
        DrawRectangleV(paddlePosition, {150, 45}, WHITE);

        // Print out the paddle position for debugging and testing purposes
        std::cout << paddlePosition.x << ", " << paddlePosition.y << "\n";

        // end drawing
        EndDrawing();
    }
    
    // close out window
    CloseWindow();

    return 0;
}
