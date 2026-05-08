#include<raylib.h>

int main(void){
    //1.setup Window
    const int screenWidth = 540;
    const int screenHeight = 560;
    InitWindow(screenWidth, screenHeight, "tanFlux");
    SetTargetFPS(60);

    //2.Animation variables
    float barWidth = 0;
    float maxBarWidth = 400; //The final size of the loading bar

    bool isError = false;

    // Auto-Centeriing math
    int startX = (screenWidth -maxBarWidth)/2;  // perfectly centers horizontally
    int startY = screenHeight / 2;  // perfectly centers vertically

    //main render loop 
    while(!WindowShouldClose()){
        if(barWidth < 360){
            barWidth += 8.0f; //move fast
        }else if(barWidth < 395){
            barWidth += .5f; // slow down at 90%
        } else{
            isError = true; //stop at the 99%
        }
        BeginDrawing();
        ClearBackground({30, 30, 40, 255});

        if(!isError){
            // Normal loading state
            DrawText("Compiling C++....", startX, startY- 40, 30, WHITE);
            DrawRectangleLines(startX, startY, maxBarWidth, 40, WHITE);
            DrawRectangle(startX, startY, barWidth, 40, GREEN);
        }else{
            // the punchline printing
            DrawText("Build Failed!", startX, startY - 70, 30, RED);
            DrawText("Missing ';' on line 42", startX, startY - 35, 20, WHITE);
            DrawRectangleLines(startX, startY, maxBarWidth, 40, WHITE);
            DrawRectangle(startX, startY, barWidth, 40, RED); //Bar turns red
        }

        EndDrawing();
    }
    CloseWindow();
    return 0;

}