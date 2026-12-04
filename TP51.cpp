#include<stdio.h>
int main ()
	
{
	int A, B, C, temp;
	printf("entrer la premire valeur:");
	scanf("%d ,&A");
	printf("entrer la deuxieme valeur: ");
	scanf("%d ,&B");
	printf("entrer la troisieme valeur:");
	scanf("%d ,C");
	
	if(A>B)
	{

	
	temp=A;
	A=B;
	B=temp;}
	 if(B>C){
	 
	temp=B;
	B=C;
	C=temp;}
	if(A>C){
	
	temp=A;
	A=C;
	C=temp;}
	printf("donc%d<%d<%d" ,A,B,C); 
	return 0;
	

	}	
	
	

	


