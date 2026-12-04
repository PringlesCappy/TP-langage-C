#include <stdio.h>

int main()
{
    int A, B, C, temp;

    printf("Entrez trois entiers : ");
    scanf("%d %d %d", &A, &B, &C);

    if (A > B)
    {
        temp = A;
        A = B;
        B = temp;
    }

    if (B > C)
    {
        temp = B;
        B = C;
        C = temp;
    }

    if (A > B)
    {
        temp = A;
        A = B;
        B = temp;
    }

    printf("Ordre croissant : %d %d %d\n", A, B, C);

    return 0;
}
