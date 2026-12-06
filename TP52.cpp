#include<stdio.h>
#include<math.h>
int main()
{
	int A,B,C;
	float X1,X2,D;
	printf("entrer les valeurs A:");
	scanf("%d" ,&A);
	printf("entrer les valeurs B:");
	scanf("%d" ,&B);
	printf("entrer les valeurs C:");
	scanf("%d", &C);
	
	D=pow(B,2)-4*A*C;
	if(D>0){
		X1=-B-sqrt(D)/2*A;
		X2=-B+sqrt(D)/2*A;
	}
	printf("les deux solutions sont: %.2f et %.2f", X1, X2);
	if(D=0){
		X1=-B/2*A;
		printf("la solution est: %f , X1");
		
	}
	if(D<0){
		printf("pas de solution dans R");
	}
	return 0;
}
