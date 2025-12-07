// func.h
#pragma once
#include <string>

using namespace std;

// Функція для підрахунку кількості патернів у рядку
int CountInLine(const string& line);

// Функція для опрацювання файлу: відкриває файл та рахує загальну кількість
int CountInFile(const string& filename);
