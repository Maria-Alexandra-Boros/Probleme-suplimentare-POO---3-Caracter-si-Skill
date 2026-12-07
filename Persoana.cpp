#include <iostream>
#include <cstring>
#include "Persoana.h"

int Persoana::verAge(int age)
{
    if(age<0)
        age=1;
    return age;
}

//constructor
Persoana::Persoana():name(nullptr), age(1)
{
    name = new char[strlen("unknown")+1];
    strcpy(name,"unknown");
}

//constructor cu parametri
Persoana::Persoana(const char* name, int age): name(nullptr), age(verAge(age))
{
    if(name==nullptr)
        name="unknown";
    
    this->name=new char[strlen(name)+1];
    strcpy(this->name,name);
}

//copie profunda
Persoana::Persoana(const Persoana& p): name(nullptr),age(p.age)
{
    name= new char[strlen(p.name)+1];
    strcpy(name,p.name);
}

//destructor
Persoana::~Persoana()
{
    delete[] name;
}

const char* Persoana::getName() const
{
    return name;
}

int Persoana::getAge() const
{
    return age;
}

Persoana& Persoana:: operator=(const Persoana& p)
{
    if(this != &p)
    {
        char* nou= new char[strlen(p.name)+1];
        strcpy(nou,p.name);
        delete[] name;
        name=nou;

        age=p.age;
    }
    return *this;
}

std::istream& operator>>(std::istream& is, Persoana& p)
{
    char buf[100];
    int a;
    is >> buf >> a;

    delete[] p.name;
    p.name = new char[strlen(buf)+1];
    strcpy(p.name, buf);
    p.age = Persoana::verAge(a);
    return is;
}

std::ostream& operator<<(std::ostream& os, const Persoana& p)
{
    os << p.name << " " << p.age;
    return os;
}
