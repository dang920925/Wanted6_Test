// Score.cpp
#include "Score.h"

int totalScore = 0;

void AddScore(int amount)
{
    totalScore = Clamp(totalScore + amount, 0, 999);
}

int GetScore()
{
    return totalScore;
}

int Clamp(int value, int minValue, int maxValue)
{
    if (value < minValue)
    {
        return minValue;
    }
    if (value > maxValue)
    {
        return maxValue;
    }
    return value;
}

