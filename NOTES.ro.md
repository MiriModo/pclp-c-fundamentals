> Original submission notes, in Romanian, exactly as handed in.
> See [README.md](README.md) for the English documentation.

---

# window_join
    -citim dimnsiunea ferestrei urmata de perechile retinute in vectorii t[] si x[];
    -verificam pentru fiecare 2 elemente din t[] daca diferenta lor este mai mica decat fereastra;
    -daca conditia este indeplinita calculam no2 = cmmdc(x[i], x[j]) prin functia cmmdc din func1.c si no1 = (x[i] * x[j]) / no2 (cmmmc);
    -afisam no1 si no2.

#akari
    -citim datele problemei;
    -construim o harta cu celule goale, lumini si ziduri;
    -daca o = 1, cautam fiecare bec si marcam zonele pe care le lumineaza in linie dreapta pana dam de un zid sau o celula numerotata;
    -verificam celulele numerotate si, daca acestea au suficiente becuri langa ele, marcam celulele goale din jur;
    -afisam harta modificata;
    -daca o = 2, verificam fiecare bec daca lumineaza direct o alt bec;
    -verificam celulele numerotate si ne asiguram ca numarul de becuri din jur este corect;
    -daca gasim o greseala, afisam zero, altfel afisam ichi.

#helicopters
    -citim datele de intrare(dimensiunea terenului, terenul si pozitiile elicopterelor);
    -parcurgem pozitiile elicopterelor si pentru fiecare elicopter:
        -verificam validitatea coordonatelor;
        -daca este invalid, afisam mesajul necesau, daca este valid, continuam;
        -reordonam capetele ipotenuzelor pentru a avea intotdeauna deasupra primul punct de coordonate r1,c1;
        -verificam pozitia elicopterului pentru urmatoarele cazuri:
            1.diagonala principala, varf sub
            2.diagonala principala, varf deasupra
            3.diagonala secundara, varf deasupra
            4.diagonala principala, varf sub
        -in functie de cazul identificat facem suma elementelor triughiului;
        -verificam suma daca este egala cu suprafata sau mai mica decat jumatate din ea;
        -daca este invalid memoram pozitia elicopterului in vector;
        -afisam rezultatele;
