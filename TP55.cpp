#include <stdio.h>
#include <time.h>

int main()
{
    int jour, mois, annee;
    int age;

    time_t maintenant;
    struct tm *dateActuelle;

    printf("Entrez votre date de naissance (jour mois annee) : ");
    scanf("%d %d %d", &jour, &mois, &annee);

    maintenant = time(NULL);
    dateActuelle = localtime(&maintenant);

    int jourActuel = dateActuelle->tm_mday;
    int moisActuel = dateActuelle->tm_mon + 1;
    int anneeActuelle = dateActuelle->tm_year + 1900;

    if (annee <= 0 || mois < 1 || mois > 12 ||
        jour < 1 || jour > 31)
    {
        printf("Date invalide.\n");
        return 0;
    }

    if (annee > anneeActuelle)
    {
        printf("Date de naissance invalide.\n");
        return 0;
    }

    age = anneeActuelle - annee;

    if (mois > moisActuel ||
        (mois == moisActuel && jour > jourActuel))
    {
        age--;
    }

    printf("Votre age est : %d ans.\n", age);

    return 0;
}
