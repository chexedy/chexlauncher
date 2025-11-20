#pragma once

class FishingFrenzy
{
public:
    FishingFrenzy();
    void draw();
    void play();
    int isFinished();

private:
    int player1;
    int player2;
    int finished;

    // 0 = Starting Timer, 1 = Game is Playing, 2 = Results Screen
    int countdown;
};