#include<iostream>
#include<cstring>
#include "Persoana.h"
#include "Sportiv.h"
#include "Fotbalist.h"

using namespace std;

int main()
{
    //Verificare Persoana 
    Persoana p1("Ana", 30);
    // constructor de copiere
    Persoana p2(p1);    
    // operator=    
    Persoana p3;
    p3 = p1;                            
    cout << p1.getName() << " " << p1.getAge() << "\n";
    cout << p2.getName() << " " << p2.getAge() << "\n";
    cout << p3.getName() << " " << p3.getAge() << "\n";

    //Verificare Sportiv
    Sportiv s1("Ion", 25, 1000, "RO");
    Sportiv s2(s1);
    Sportiv s3;
    s3 = s1;
    cout << s2.getName() << " " << s2.getAge() << " " << s2.getSalary() << " " << s2.getCod() << "\n";
    cout << s3.getName() << " " << s3.getAge() << " " << s3.getSalary() << " " << s3.getCod() << "\n";

    //Verificare Fotbalist
    const char* e[] = {"Rapid", "Steaua"};
    Fotbalist f1("Mihai", 22, 600000, "RO", 2, e);
    Fotbalist f2(f1);
    Fotbalist f3("Alex", 20, 100, "IT", 0, nullptr);
    f3 = f1;

    cout << f2.getName() << " " << f3.getSalary() <<" "<<f3.getCod()<< "\n";


    ///Cerinta 4

    int n;
    cout << "Numar fotbalisti: ";
    cin >> n;

    Fotbalist* v = new Fotbalist[n];

    for(int i = 0; i < n; i++)
    {
        cout << "Fotbalist " << i+1 << " (nume varsta salariu tara nrEchipe echipe...): ";
        cin >> v[i];
    }

    // sortare crescatoare dupa salariu (bubble sort)
    for(int i = 0; i < n-1; i++)
        for(int j = 0; j < n-1-i; j++)
            if(v[j].getSalary() > v[j+1].getSalary())
            {
                Fotbalist aux(v[j]);
                v[j] = v[j+1];
                v[j+1] = aux;
            }

    cout << "\nFotbalisti ordonati dupa salariu:\n";
    for(int i = 0; i < n; i++)
        cout << v[i] << "\n";

    cout<<"\n Cerinta 5:\n";

    for(int i=0;i<n;i++)
    {
        if(v[i].getAge()<25)
        {
            if(v[i].getSalary()>500000)
                {   
                    for(int j=0;j<v[i].getNrTeams();j++)
                        if(strcmp(v[i].getTeam(j),"Rapid")==0)
                            cout << "\nFotbalisti cu varsta <25, salariu >500000, care au jucat la Rapid:\n"<<v[i].getName()<<"\n";
                }
        }
    }

    delete[] v;

    return 0;
}