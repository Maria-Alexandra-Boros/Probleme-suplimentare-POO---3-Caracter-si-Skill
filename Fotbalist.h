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
    //consructor cu parametri
    Fotbalist(const char *name,int varsta,int salariu,const char *tara,int nrEchipe,const char* const* echipe);
    //copie profunda
    Fotbalist(const Fotbalist& f);
    //destructor
    ~Fotbalist();
    //operator=
    Fotbalist& operator= (const Fotbalist& f);

        //constructor fara parametri
    Fotbalist();

    int getNrTeams() const;

    const char* getTeam(int i) const;

    friend std::istream& operator>>(std::istream& is, Fotbalist& f);
    friend std::ostream& operator<<(std::ostream& os, const Fotbalist& f);
};

#endif