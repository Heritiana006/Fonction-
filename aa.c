#include<stdio.h>
#include<stdlib.h>
float  somme(float *nbr1, float  *nbr2);
void result(int x, char  *t[]);
float soustraction(float  *nbr1, float  *nbr2);
float division( float *nbr1, float *nbr2);
float  multiplication( float  *nbr1, float *nbr2);

float  soustraction(float  *nbr1, float  *nbr2)
{
  float  s;
  if (*nbr1>*nbr2)
  { 
     s = *nbr1 - *nbr2;
   }
   else
   {
   s = *nbr2 - *nbr1 ;
   }
     
  return(s);
}

float division(float  *nbr1, float *nbr2)
{
  float div ;
  if (*nbr1 < *nbr2)
  {
    div = *nbr1 / *nbr2;
  }
  else
  {
    div = (*nbr2) / (*nbr1);
  }
return (div);
}

  float multiplication(float *nbr1, float *nbr2)
  {
     return((*nbr1) * (*nbr2) );
  }
      
  float somme(float *nbr1, float *nbr2)
  {
      return(*nbr1 + *nbr2);
  }

  void result(int x, char *t[]) 
  {
    float nbr1, nbr2;
    char d;
    if(x == 4)
    {
      nbr1 = atof(t[1]);
      d =t[2][0];
      nbr2 = atof(t[3]);
      if (d == '+')
      {
          printf("le resultat  de l addition est : %f\n", somme(&nbr1,&nbr2) );
      }
       else if (d == '-')
      {
          printf("le resultat de la soustraction est : %f\n", soustraction(&nbr1,&nbr2) );
      }
        else if(d == '/')
      {
          printf("le resultat de la division est : %.2f\n", division(&nbr1,&nbr2) );
      }
      else if (d == '*')
      {
           printf("le resultat de la multiplication est : %.2f\n", multiplication(&nbr1,&nbr2) );
      }
    }
  }

int main(int x, char *(t[]))
{
  result(x,t) ;
return(0);
}
