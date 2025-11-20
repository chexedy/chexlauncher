#include <stdio.h>
#include <string.h>
#include <raylib.h>
#include "fishingfrenzy.h"

Rectangle pond = {
    250,
    95,
    700,
    540,
};

const int textSize = GetScreenWidth() / 17.5;
int textWidth = MeasureText("Starting in 3", textSize);
int xPos = (600) - (textWidth / 2);
int FramesCounter = 360;

FishingFrenzy::FishingFrenzy()
    : player1(0), player2(0), finished(0), countdown(0)
{
}

void FishingFrenzy::play()
{
    if (countdown == 1)
    {
    }
}

void FishingFrenzy::draw()
{
    ClearBackground(LIME);
    DrawRectangleRec(pond, BLUE);

    textWidth = MeasureText("Player 1", 40);
    DrawText("Player 1", 125 - (textWidth / 2), 50, 40, DARKGRAY);
    char score[] = "Score: ";
    char scoreBuffer[sizeof(char) * 7 + sizeof(int)];
    snprintf(scoreBuffer, sizeof(scoreBuffer), "%s%i", score, player1);
    textWidth = MeasureText(scoreBuffer, 40);
    DrawText(scoreBuffer, 125 - (textWidth / 2), 100, 40, DARKGRAY);
    textWidth = MeasureText("WASD to", 40);
    DrawText("WASD to", 125 - (textWidth / 2), 200, 40, DARKGRAY);
    textWidth = MeasureText("Move", 40);
    DrawText("Move", 125 - (textWidth / 2), 240, 40, DARKGRAY);
    textWidth = MeasureText("R to Hook", 40);
    DrawText("R to Hook", 125 - (textWidth / 2), 280, 40, DARKGRAY);

    textWidth = MeasureText("Player 2", 40);
    DrawText("Player 2", 1075 - (textWidth / 2), 50, 40, DARKGRAY);
    char score2[] = "Score: ";
    char scoreBuffer2[sizeof(char) * 7 + sizeof(int)];
    snprintf(scoreBuffer2, sizeof(scoreBuffer2), "%s%i", score2, player2);
    textWidth = MeasureText(scoreBuffer2, 40);
    DrawText(scoreBuffer2, 1075 - (textWidth / 2), 100, 40, DARKGRAY);
    textWidth = MeasureText("Arrows To", 40);
    DrawText("Arrows To", 1075 - (textWidth / 2), 200, 40, DARKGRAY);
    textWidth = MeasureText("Move", 40);
    DrawText("Move", 1075 - (textWidth / 2), 240, 40, DARKGRAY);
    textWidth = MeasureText("P to Hook", 40);
    DrawText("P to Hook", 1075 - (textWidth / 2), 280, 40, DARKGRAY);

    if (countdown == 0)
    {
        if (FramesCounter >= 0)
        {
            char prefix[] = "Starting in ";
            char buffer[sizeof(char) * 12 + sizeof(int)];
            snprintf(buffer, sizeof(buffer), "%s%i", prefix, FramesCounter / 60);

            textWidth = MeasureText(buffer, 60);
            DrawText(buffer, 600 - (textWidth / 2), 1, 60, DARKGRAY);
            FramesCounter--;
        }
        else
        {
            countdown = 1;
            FramesCounter = 3660;
        }
    }
    else if (countdown == 1)
    {
        if (FramesCounter >= 0)
        {
            char prefix[] = "Time Remaining: ";
            char buffer[sizeof(char) * 16 + sizeof(int)];
            snprintf(buffer, sizeof(buffer), "%s%i", prefix, FramesCounter / 60);
            textWidth = MeasureText(buffer, 60);
            DrawText(buffer, 600 - (textWidth / 2), 1, 60, DARKGRAY);
            FramesCounter--;
        }
        else
        {
            countdown = 2;
            FramesCounter = 240;
        }
    }
    else if (countdown == 2)
    {
        if (FramesCounter >= 0)
        {
            char text[] = "Player 1 Wins!";

            if (player1 > player2)
            {
                textWidth = MeasureText("Player 1 Wins!", 60);
            }
            else if (player2 > player1)
            {
                textWidth = MeasureText("Player 2 Wins!", 60);
                strcpy(text, "Player 2 Wins!");
            }
            else
            {
                textWidth = MeasureText("It's a Draw!", 60);
                strcpy(text, "It's a Draw!");
            }

            DrawText(text, 600 - (textWidth / 2), 1, 60, DARKGRAY);
        }
        else
        {
            finished = 1;
        }
    }
}

int FishingFrenzy::isFinished()
{
    if (finished)
    {
        player1 = 0;
        player2 = 0;
        finished = 0;
        countdown = 0;
    }
    return finished;
}