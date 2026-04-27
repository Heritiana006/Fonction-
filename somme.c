#include<stdio.h>
void affichage(int *nbr1, int *nbr2); 
int somme(int nbr1, int nbr2);
 
int somme(int nbr1, int nbr2)
 {
   int s;
   s = nbr1 + nbr2;
 return(s);
 }
 
void affichage( int *nbr1, int *nbr2) 
{
  printf("entre le premier nombre : ");
  scanf("%d",nbr1);
  printf("entre le deusieme  nombre : ");
  scanf("%d", nbr2);
}
int main()
{
  int res, nbr1, nbr2;
  affichage(&nbr1, &nbr2);
  res = somme(nbr1, nbr2);
  printf("s = %d\n", res);
  return(0);
 } 
