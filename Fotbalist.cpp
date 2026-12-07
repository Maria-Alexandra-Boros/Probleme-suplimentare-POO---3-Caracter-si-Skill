#include<iostream>
#include "Fotbalist.h"

Fotbalist::Fotbalist(const char *nume,int varsta,int salariu,const char *tara,int nrteams,const char* const* teams)
    : Sportiv(nume,varsta,salariu,tara),nrteams(0),teams(nullptr)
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