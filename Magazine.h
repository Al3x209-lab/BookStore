#ifndef MAGAZINE_H
#define MAGAZINE_H

#include "PrintedMedia.h"
#include <string>

class Magazine : public PrintedMedia {
private:
    std::string month;
    int issueNum;

public:
    Magazine(std::string t, double p, std::string m, int issue);
    void printDetails() override;
};


#endif