#include <iostream>
#include <cstring>
#include "Fotbalist.h"

Fotbalist::Fotbalist() : Sportiv(), nrteams(0), teams(nullptr)
{}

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

std::istream& operator>>(std::istream& is, Fotbalist& f)
{
    int n;
    char buf[100];

    is >> static_cast<Sportiv&>(f);
    is >> n;

    // sterge echipele vechi
    for(int i = 0; i < f.nrteams; i++)
        delete[] f.teams[i];
    delete[] f.teams;
    f.teams = nullptr;
    f.nrteams = 0;

    if(n > 0)
    {
        f.teams = new char*[n];
        for(int i = 0; i < n; i++)
        {
            is >> buf;
            f.teams[i] = new char[strlen(buf)+1];
            strcpy(f.teams[i], buf);
        }
        f.nrteams = n;
    }
    return is;
}

std::ostream& operator<<(std::ostream& os, const Fotbalist& f)
{
    os << static_cast<const Sportiv&>(f) << " echipe(" << f.nrteams << "): ";
    for(int i = 0; i < f.nrteams; i++)
        os << f.teams[i] << " ";
    return os;
}

int Fotbalist::getNrTeams() const
{
    return nrteams;
}

const char* Fotbalist::getTeam(int i) const
{
    return (i>=0 && i<nrteams) ? teams[i] : nullptr;
}