#ifndef PERSOANA_H
#define PERSOANA_H

class Persoana
{
    protected:
    char *name;
    int age;

    static int verAge(int age);

    public:
    //constructor
    Persoana();
    //constructor cu parametri
    Persoana(const char* name, int age);
    //copie profunda
    Persoana(const Persoana& p);
    //destructor
    virtual ~Persoana();

    const char* getName() const;

    int getAge() const;

    Persoana& operator=(const Persoana& p);

    friend std::istream& operator>>(std::istream& is,Persoana& p);
    friend std::ostream& operator<<(std::ostream& os,const Persoana& p);
};

#endif