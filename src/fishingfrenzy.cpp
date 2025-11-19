#include <stdio.h>
#include <raylib.h>
#include "fishingfrenzy.h"

FishingFrenzy::FishingFrenzy()
    : player1(0), player2(0), time(60), finished(0), countdown(1)
{
}

void FishingFrenzy::play()
{
}

const int textSize = GetScreenWidth() / 17.5;
int textWidth = MeasureText("Starting in 3", textSize);
int xPos = (600) - (textWidth / 2);
int FramesCounter = 180;

void FishingFrenzy::draw()
{
    ClearBackground(LIME);

    if (countdown)
    {
        if (FramesCounter >= 0)
        {
            char prefix[] = "Starting in ";
            char buffer[sizeof(char) * 12 + sizeof(int)];
            snprintf(buffer, sizeof(buffer), "%s%i", prefix, FramesCounter);

            textWidth = MeasureText(buffer, textSize);
            int xPos = (600) - (textWidth / 2);

            DrawText(buffer, 1, 1, textSize, DARKGRAY);
            FramesCounter--;
            printf("%i", FramesCounter);
        }
        else
        {
            countdown = 0;
            FramesCounter = 60;
        }
    }
}

int FishingFrenzy::isFinished()
{
    player1 = 0;
    player2 = 0;
    time = 60;
    finished = 0;
    countdown = 0;
    return finished;
}