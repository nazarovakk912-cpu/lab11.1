// func.cpp
#include "func.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int CountInLine(const string& line)
{
    // Якщо рядок закороткий, у ньому не може бути групи з 3 символів
    if (line.length() < 3)
        return 0;

    int k = 0;
    // Проходимо від 1-го індексу до передостаннього
    // Щоб i-1 та i+1 не виходили за межі масиву
    for (size_t i = 1; i < line.length() - 1; i++)
    {
        if (line[i - 1] == ',' && line[i + 1] == '-')
            k++;
    }
    return k;
}

int CountInFile(const string& filename)
{
    ifstream fin(filename);
    if (!fin.is_open())
    {
        cerr << "Error: Could not open file " << filename << endl;
        return -1; // Повертаємо код помилки
    }

    string line;
    int totalCount = 0;

    // Зчитуємо файл по рядках
    while (getline(fin, line))
    {
        cout << "Read line -> [" << line << "]" << endl;
        totalCount += CountInLine(line);
    }

    fin.close();
    return totalCount;
}