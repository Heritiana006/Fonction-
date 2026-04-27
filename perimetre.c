#include<stdio.h>
float perimetre(float *L, float *l);
float surface(float *L, float *l);
void affichage(float *L, float *l);

float perimetre(float *L, float *l)
{
  float per;
  per = (*L+*l)*2;
  return(per);
}

float surface(float *L, float *l)
{
  float sur ;
  sur= *L * *l ;
  return(sur);
}

void affichage(float *L, float *l)
{
  printf(" entrer la longeur : ");
  scanf("%f", L);
  printf(" entrer la largeur : ");
  scanf("%f", l);
}
 
 int main()
 {
   float L, l;
   affichage(&L, &l);
   printf(" la per= %.2f\n", perimetre(&L,&l));
   printf("la surface= %.2f\n", surface(&L,&l));
  return(0);
}

