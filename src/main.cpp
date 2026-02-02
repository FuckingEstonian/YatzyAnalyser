///////////////////////////////////////////////////////////////
/// @file main.cpp
/// @brief Yatzy board game analyser
///////////////////////////////////////////////////////////////

#include <windows.h>
#include <iostream>
#include <string>

enum ELevel
{
    EDEFAULT = 7,
    EERROR = 4,
    EWARNING = 6,
    ETRACE = 2
};

void stdTrace(std::string message, ELevel color = ELevel::EDEFAULT)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);

    std::cout << message << std::endl;

    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), ELevel::EDEFAULT);
}

int main()
{
    stdTrace("Main()", ELevel::ETRACE);
    return 0;
}