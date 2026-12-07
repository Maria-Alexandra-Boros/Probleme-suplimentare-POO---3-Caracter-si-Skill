Se dă o ierarhie de clase în care clasa de bază este Persoana. Din aceasta se derivează clasa Sportiv, iar din Sportiv se derivează clasa Fotbalist. Clasa Persoana conține un câmp pentru nume (șir de caractere) și vârsta (int). Clasa Sportiv are salariu (int) și un cod de țară (2 caractere). Clasa Fotbalist are numărul de echipe la care a jucat și un vector cu numele acestor echipe.

*Cerințe:*

1. Pentru toate tipurile de date implementați constructori cu parametri.
2. Implementați constructorul de copiere, operator= și destructorul doar pentru clasele în care este nevoie (= cei generați automat nu funcționează corect datorită alocărilor dinamice de memorie).
3. Verificați că operatorii și constructorii implementați funcționează corect, începând cu clasa de bază și continuând cu cele derivate.
4. Creați un vector de obiecte de tip Fotbalist, populați-l cu date citite de la tastatură sau dintr-un fișier și ordonați-l în funcție de salariu.
5. Afișați din vector doar fotbaliștii cu vârsta < 25, cu salariu > 500000 și care au jucat la Rapid.
6. Asigurați-vă că la terminarea programului memoria este eliberată corect.
