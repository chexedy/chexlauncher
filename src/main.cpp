#include <stdio.h>
#include <raylib.h>

#include "fishingfrenzy.h"

typedef enum
{
    TITLE,
    MENU,
    FISHINGFRENZY,
} GameScreen;

int main()
{
    const Color Orange = {255, 161, 0, 255};
    const int screenWidth = 1200;
    const int screenHeight = 675;

    InitWindow(screenWidth, screenHeight, "chexLauncher");
    SetTargetFPS(60);

    GameScreen currentScreen = TITLE;

    FishingFrenzy FishingFrenzy;

    while (!WindowShouldClose())
    {
        Rectangle gameList = {
            120,
            95,
            960,
            540,
        };

        Rectangle StartFishingFrenzy = {
            698,
            130,
            300,
            67.5,
        };

        switch (currentScreen)
        {
        case TITLE:
        {
            if (IsKeyPressed(KEY_ENTER) || IsGestureDetected(GESTURE_TAP))
            {
                currentScreen = MENU;
            }
        }
        break;
        case MENU:
        {
            if (IsKeyPressed(KEY_ENTER) || IsGestureDetected(GESTURE_TAP))
            {
                const Vector2 touchPosition = GetTouchPosition(0);
                if (CheckCollisionPointRec(touchPosition, gameList))
                {
                    if (CheckCollisionPointRec(touchPosition, StartFishingFrenzy))
                    {
                        printf("USER SELECTED FISHING FRENZY");
                        currentScreen = FISHINGFRENZY;
                    }
                }
                else
                {
                    currentScreen = TITLE;
                }
            }
        }
        break;
        case FISHINGFRENZY:
        {
            FishingFrenzy.play();
            if (FishingFrenzy.isFinished())
            {
                currentScreen = MENU;
            }
        }
        break;
        default:
            break;
        }

        switch (currentScreen)
        {
        case TITLE:
        {
            BeginDrawing();
            ClearBackground(Orange);
            DrawFPS(1, 1);

            int textWidth = MeasureText("chexLauncher", 80);
            int xPos = (600) - (textWidth / 2);
            const int yPos = (337.5) - (80 / 2);

            DrawText("chexLauncher", xPos, yPos, 80, DARKGRAY);
            DrawText("Press ENTER or TAP to Start", xPos, yPos + 80, 30, DARKGRAY);

            textWidth = MeasureText("© chexedy incorporated (real)", 20);
            xPos = (600) - (textWidth / 2);
            DrawText("© chexedy incorporated (real)", xPos, 655, 20, DARKGRAY);
        }
        break;
        case MENU:
        {
            BeginDrawing();
            ClearBackground(Orange);
            DrawFPS(1, 1);

            const int textSize = screenWidth / 17.5;
            int textWidth = MeasureText("Select Game", textSize);
            int xPos = (600) - (textWidth / 2);

            DrawText("Select Game", xPos, 1, textSize, DARKGRAY);
            DrawRectangleLinesEx(gameList, 17.5, DARKGRAY);

            DrawRectangle(148, 120, 900, 135, LIME);
            DrawText("Fishing Frenzy", 155, 130, 60, DARKGRAY);
            DrawRectangleRec(StartFishingFrenzy, DARKGRAY);
            DrawText("1 on 1 Fishing Battle. Outfish your opponent to win!", 155, 200, 30, DARKGRAY);
            DrawText("Play", 778, 130, 60, LIME);

            textWidth = MeasureText("© chexedy incorporated (real)", 20);
            xPos = (600) - (textWidth / 2);
            DrawText("© chexedy incorporated (real)", xPos, 655, 20, DARKGRAY);
        }
        break;
        case FISHINGFRENZY:
        {
            BeginDrawing();
            printf("Test/n");
            FishingFrenzy.draw();
        }
        break;
        default:
            break;
        }

        EndDrawing();
    }

    CloseWindow();
}