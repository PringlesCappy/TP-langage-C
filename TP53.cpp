#include <stdio.h>

int main()
{
    int jour, mois, annee;
    int joursParMois[] = {0, 31, 28, 31, 30, 31, 30,
                          31, 31, 30, 31, 30, 31};

    printf("Entrez le jour : ");
    scanf("%d", &jour);

    printf("Entrez le mois : ");
    scanf("%d", &mois);

    printf("Entrez l'annee : ");
    scanf("%d", &annee);

    if (annee <= 0 || mois < 1 || mois > 12)
    {
        printf("Date invalide.\n");
    }
    else
    {
        if (annee % 400 == 0 ||
            (annee % 4 == 0 && annee % 100 != 0))
        {
            joursParMois[2] = 29;
        }

        if (jour >= 1 && jour <= joursParMois[mois])
            printf("Date valide.\n");
        else
            printf("Date invalide.\n");
    }

    return 0;
}
