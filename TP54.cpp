#include <stdio.h>

int main()
{
    int jour, mois;

    printf("Entrez votre jour de naissance : ");
    scanf("%d", &jour);

    printf("Entrez votre mois de naissance : ");
    scanf("%d", &mois);

    if (mois < 1 || mois > 12 || jour < 1 || jour > 31)
    {
        printf("Date invalide.\n");
    }
    else if ((mois == 3 && jour >= 21) || (mois == 4 && jour <= 20))
        printf("Votre signe est Belier.\n");

    else if ((mois == 4 && jour >= 21) || (mois == 5 && jour <= 21))
        printf("Votre signe est Taureau.\n");

    else if ((mois == 5 && jour >= 22) || (mois == 6 && jour <= 21))
        printf("Votre signe est Gemeaux.\n");

    else if ((mois == 6 && jour >= 22) || (mois == 7 && jour <= 23))
        printf("Votre signe est Cancer.\n");

    else if ((mois == 7 && jour >= 24) || (mois == 8 && jour <= 23))
        printf("Votre signe est Lion.\n");

    else if ((mois == 8 && jour >= 24) || (mois == 9 && jour <= 23))
        printf("Votre signe est Vierge.\n");

    else if ((mois == 9 && jour >= 24) || (mois == 10 && jour <= 23))
        printf("Votre signe est Balance.\n");

    else if ((mois == 10 && jour >= 24) || (mois == 11 && jour <= 22))
        printf("Votre signe est Scorpion.\n");

    else if ((mois == 11 && jour >= 23) || (mois == 12 && jour <= 21))
        printf("Votre signe est Sagittaire.\n");

    else if ((mois == 12 && jour >= 22) || (mois == 1 && jour <= 20))
        printf("Votre signe est Capricorne.\n");

    else if ((mois == 1 && jour >= 21) || (mois == 2 && jour <= 19))
        printf("Votre signe est Verseau.\n");

    else if ((mois == 2 && jour >= 20) || (mois == 3 && jour <= 20))
        printf("Votre signe est Poissons.\n");

    else
        printf("Date invalide.\n");

    return 0;
}
