#ifndef COMPRESSOR_H_INCLUDED
#define COMPRESSOR_H_INCLUDED

#include "Equipment.h"

class Compressor : public Equipment
{
private:
    int stageCount;

public:
    Compressor();

    Compressor(string id, string m, string s, string date,
               int year, double hours, double rate,
               bool warranty, int count);

    int getStageCount() const;
    void setStageCount(int count);

    string getType() const override;
    void printInfo() const override;
};

#endif
