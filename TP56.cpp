#include <stdio.h>

int main()
{
    int age, heure, prix;

    printf("Entrez votre age : ");
    scanf("%d", &age);

    printf("Entrez l'heure de la seance (0 a 23) : ");
    scanf("%d", &heure);

    if (age <= 0 || heure < 0 || heure > 23)
    {
        printf("Erreur : informations invalides.\n");
        return 0;
    }

    if (age < 4)
    {
        prix = 0;
    }
    else if (age < 12)
    {
        if (heure >= 10 && heure <= 18)
            prix = 5;
        else
            prix = 6;
    }
    else if (age < 60)
    {
        if (heure < 17)
            prix = 10;
        else
            prix = 12;
    }
    else
    {
        if (heure < 12)
            prix = 6;
        else
            prix = 8;
    }

    printf("Le prix de votre place est : %d DH\n", prix);

    return 0;
}
