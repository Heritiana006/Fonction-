#include<stdio.h>

int main()
{
  int N, i, s, j, tmp;
  int max, min;
  int pomax;
  int t[50];
  printf ("entrer la valeur de n: ");
  scanf("%d" , &N);
  
  printf("remplir le tableau : \n");
  for(i=0; i<N; i++)
  {
    printf("entrer la valeur du tableau t[%d]: ", i);
    scanf("%d", &t[i]) ;
  }
  printf(" calcul du somme du tableau : \n");
  s=0;
  for(i=0; i<N; i++)
  {
     s = s + t[i];
  }
  printf("la somme est : %d\n", s);
  
  printf("la maximum et sa position: \n");
  max=0;
  pomax=0;
  for(i=0;i<N; i++)
  {
     pomax=pomax+1;
     if (max<t[i])
     {
        max=t[i];
        pomax=i;
        
     }
  }
  printf("la max est : %d\n", max);
  printf("la position est : %d\n", pomax);
  
  printf("la minimum : \n");
  min=t[0];
  for (i=0; i<N; i++)
  {
     if (min>t[i])
     {
        min=t[i];
     }
  }
  printf("la minimum est : %d\n", min);
   
   printf("rang par ordre croissant : \n");
   for(i=0; i<N; i++)
   {
     for(j=i+1; j<N; j++)
     {
       if(t[i]>t[j])
       {
         tmp=t[i];
         t[i]=t[j];
         t[j]=tmp;
        }
      }
    }
    for(i=0; i<N; i++)
    {
      printf("t[%d] : %d\n", i, t[i]);
    }
return(0);
}
