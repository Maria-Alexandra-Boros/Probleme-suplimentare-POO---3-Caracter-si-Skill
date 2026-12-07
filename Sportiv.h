#ifndef SPORTIV_H
#define SPORTIV_H

#include "Persoana.h"

class Sportiv : public Persoana
{
    private:
    int salary;
    char cod[3];

    int verSalary(int salary) const;

    public:
    //constructor
    Sportiv();
    //constructor cu parametri
    Sportiv(const char* name, int age, int salary, const char *cod);

    int getSalary() const;

    const char* getCod() const;

    friend std::istream& operator>>(std::istream& is, Sportiv& s);
    friend std::ostream& operator<<(std::ostream& os, const Sportiv& s);

};

#endif