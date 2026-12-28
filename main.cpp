#include <raylib.h>
#include <vector>

int main()
{
    // Window Settings
    int winX = 800;
    int winY = 450;
    int fps = 60;

    Color bgC = BLACK;

    // Grid Settings
    const int cell = 25;

    Color gridC = DARKGREEN;

    // Snake Settings
    Color snakeC = RED;
    bool dead = false;

    std::vector<Vector2> snake = { {10, 8}, {9, 8}, {8, 8} };

    // Food
    int foodX = 15;
    int foodY = 12;

    Color foodC = YELLOW;

    // Game Movement
    int frames = 0; // more is slower, less is faster.
    float fSpeed = 10;
    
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
        if (frames >= fSpeed){
            Vector2 newHead = { snake[0].x + dirX, snake[0].y + dirY };
            snake.insert(snake.begin(), newHead);
            frames = 0;

            // Food
            if (snake[0].x == foodX && snake[0].y == foodY){
                foodX = GetRandomValue(0, 31);
                foodY = GetRandomValue(0, 17);


                if ( snake.size() % 10 == 0 && fSpeed > 3){
                    fSpeed = fSpeed - 0.5;
                }
            }
            else{
                snake.pop_back();
            }

            for (int i = 1; i < snake.size(); i++){
                if (snake[0].x == snake[i].x && snake[0].y == snake[i].y){
                    dead = true;
                }
            }
            if (snake[0].x < 0 || snake[0].x > 31 || snake[0].y < 0 || snake[0].y > 17){
                dead = true;
            }
        }

        
        for(int col = 0;col < 32; col++){
            for(int row = 0; row < 18; row++){
                DrawRectangle(col * cell, row * cell, cell - 1, cell - 1, gridC);
            }
        }

        DrawRectangle(foodX * cell, foodY * cell, cell, cell, foodC);

        for (int i = 0; i < snake.size(); i++){
            DrawRectangle(snake[i].x * cell, snake[i].y * cell, cell, cell, snakeC);
        }

        const char* len = TextFormat("%d", (int)snake.size());

        int textX = snake[0].x * cell + (cell - MeasureText(len, 15)) / 2;
        int textY = snake[0].y * cell + (cell - 15) / 2;

        DrawText(len, textX, textY, 15, WHITE);

        if (dead) {
            DrawText("U DIED", 300, 190, 60, WHITE);
            frames = 0;
        }

        if (dead && IsKeyPressed(KEY_R)) {
            frames = 0;
            dead = false;
            snake = { {10, 8}, {9, 8}, {8, 8} };
            dirX = 1;
            dirY = 0;
            foodX = 15;
            foodY = 12;
            fSpeed = 10;
        }

        EndDrawing();
    }
    CloseWindow();
}