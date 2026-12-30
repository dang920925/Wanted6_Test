// Main.cpp
#include <iostream>
#include "Score.h"

int main()
{
    AddScore(700);
    AddScore(500);
    std::cout << GetScore() << '\n';   // 999
}