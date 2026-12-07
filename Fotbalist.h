#ifndef FOTBALIST_H
#define FOTBALIST_H

#include "Persoana.h"
#include "Sportiv.h"
#include <iostream>

class Fotbalist : public Sportiv
{
    private:
    int nrteams;
    char** teams;

    public:
    Fotbalist(const char *nume,int varsta,int salariu,const char *tara,int nrEchipe,const char* const* echipe);
};

#endif