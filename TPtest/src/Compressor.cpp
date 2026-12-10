#include "../headers/Compressor.h"
#include <iostream>

Compressor::Compressor()
{
    stageCount = 0;
}

Compressor::Compressor(string id, string m, string s, string date,
                       int year, double hours, double rate,
                       bool warranty, int count)
    : Equipment(id, m, s, date, year, hours, rate, warranty)
{
    stageCount = count;
}

int Compressor::getStageCount() const
{
    return stageCount;
}

void Compressor::setStageCount(int count)
{
    stageCount = count;
}

string Compressor::getType() const
{
    return "Compressor";
}

void Compressor::printInfo() const
{
    Equipment::printInfo();
    cout << "Stages : " << stageCount << endl;
}
