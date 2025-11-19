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
    int time;
    int finished;
    int countdown;
};