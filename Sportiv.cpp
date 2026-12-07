#include<iostream>
#include<cstring>
#include "Sportiv.h"

int Sportiv::verSalary(int salary) const
{
    if(salary<0)
        salary=0;
    return salary;
}

Sportiv::Sportiv():Persoana(),salary(0)
{
    strcpy(cod,"XX");
}

Sportiv::Sportiv(const char* nume, int age, int salary, const char *cod):Persoana(name,age),salary(verSalary(salary))
{
    if(cod==nullptr)
        cod="XX";
    strncpy(this->cod,cod,2);
    this->cod[2]='\0';
}

int Sportiv::getSalary() const
{
    return salary;
}

const char* Sportiv::getCod() const
{
    return cod;
}
