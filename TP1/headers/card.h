#ifndef CARD_H_INCLUDED
#define CARD_H_INCLUDED

#include <string>
using namespace std;
class Card
{
protected:
    string cardName;
public:
    Card(string name);
    virtual ~Card();
    string getCardName() const;
    virtual void displayInfo() = 0;
};

#endif
