#include <iostream>
#include <cstring>
#include "Fotbalist.h"

Fotbalist::Fotbalist(const char *name,int varsta,int salariu,const char *tara,int nrteams,const char* const* teams)
    : Sportiv(name,varsta,salariu,tara),nrteams(0),teams(nullptr)
{
    if(nrteams>0 && teams!=nullptr)
    {
        this->nrteams=nrteams;
        this->teams=new char*[nrteams];
        for(int i=0;i<nrteams;i++)
        {
            this->teams[i]=new char[strlen(teams[i])+1];
            strcpy(this->teams[i],teams[i]);
        }
    }
}

Fotbalist::Fotbalist(const Fotbalist& f):Sportiv(f),nrteams(f.nrteams),teams(nullptr)
{
    if(nrteams>0)
    {
        teams= new char*[nrteams];
        for(int i=0;i<nrteams;i++)
        {
            teams[i]=new char[strlen(f.teams[i])+1];
            strcpy(teams[i],f.teams[i]);
        }
    }
}

Fotbalist::~Fotbalist()
{
    for(int i=0;i<nrteams;i++)
        delete[] teams[i];

    delete[] teams;
}

Fotbalist& Fotbalist::operator=(const Fotbalist& f)
{
    if(this != &f)
    {
            Sportiv::operator=(f);
    
        for(int i=0;i<nrteams;i++)
            delete[] teams[i];
        delete[] teams;

        nrteams=f.nrteams;
        teams=nullptr;

        if(nrteams>0)
        {
            teams=new char*[nrteams];
            for(int i=0;i<nrteams;i++)
            {
                teams[i]=new char[strlen(f.teams[i])+1];
                strcpy(teams[i],f.teams[i]);
            }
        }
    }
    return *this;
}