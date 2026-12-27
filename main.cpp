#include <raylib.h>

int main()
{
    // Window Settings
    int winX = 800;
    int winY = 450;
    int fps = 60;

    Color bgC = BLACK;

    // Grid Settings
    int headX = 10;
    int headY = 8;
    const int cell = 25;

    Color gridC = DARKGREEN;

    // Snake Settings
    Color snakeC = RED;

    // Game Movement
    int frames = 0; // more is slower, less is faster.
    int dirX = 1; // +1 R, 0 no h dir, -1 L.
    int dirY = 0; // +1 D, 0 no v dir, -1 U.

    InitWindow(winX, winY, "Snake");
    SetTargetFPS(fps);
    while(!WindowShouldClose()){

        // Input
        if(IsKeyPressed(KEY_A) && dirX != 1){
            dirX = -1;
            dirY = 0;
        }
        if(IsKeyPressed(KEY_D) && dirX != -1){
            dirX = 1;
            dirY = 0;
        }
        if(IsKeyPressed(KEY_W) && dirY != 1){
            dirX = 0;
            dirY = -1;
        }
        if(IsKeyPressed(KEY_S) && dirY != -1){
            dirX = 0;
            dirY = 1;
        }

        BeginDrawing();

        ClearBackground(bgC);

        frames++;
        if (frames >= 10){
            headX = headX + dirX;
            headY = headY + dirY;
            frames = 0;
        }


        for(int col = 0;col < 32; col++){
            for(int row = 0; row < 18; row++){
                DrawRectangle(col * cell, row * cell, cell - 1, cell - 1, gridC);
            }
        }

        DrawRectangle(headX * cell, headY * cell, cell, cell, snakeC);

        EndDrawing();
    }
    CloseWindow();
}