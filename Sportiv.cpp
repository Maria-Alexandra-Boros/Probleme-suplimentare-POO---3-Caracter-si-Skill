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

Sportiv::Sportiv(const char* name, int age, int salary, const char *cod):Persoana(name,age),salary(verSalary(salary))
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

std::istream& operator>>(std::istream& is, Sportiv& s)
{
    char buf[100];
    int sal;

    is >> static_cast<Persoana&>(s);     // citeste partea de baza
    is >> sal >> buf;

    s.salary = s.verSalary(sal);
    strncpy(s.cod, buf, 2);
    s.cod[2] = '\0';
    return is;
}

std::ostream& operator<<(std::ostream& os, const Sportiv& s)
{
    os << static_cast<const Persoana&>(s) << " " << s.salary << " " << s.cod;
    return os;
}