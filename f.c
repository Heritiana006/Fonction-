#include<stdio.h>
int somme(int *t, int *n);
void trierCR(int *t, int *n);
void  trierDc(int *t, int *n);
void recup(int *t, int *n);
void aff(int *t, int *n);
int maximum(int *t, int *n);
int minimum(int *t, int *n);
int positionMAX(int *t, int *n);
int positionMIN(int *t, int *n);
  
int positionMIN(int *t, int *n)
{
  int pomin, i;
  pomin=0;
  for(i=0; i<*n; i++)
  {
    if (minimum(t,n) == *(t+i))
    {
      pomin=i;
      pomin = pomin+1;
    }
  }
  return(pomin);
}

int positionMAX(int *t, int *n)
{
  int pomax, i;
  pomax=0;
  for(i=0; i<*n; i++)
   {
     if (maximum(t,n) == *(t+i))
     {
       pomax=i;
       pomax=pomax+1;
     }
   }
  return(pomax);
}
int minimum(int *t, int *n)
{
  int min, i;
  min = *(t+0);
  for(i=0; i<*n; i++)
   {
     if (min>*(t+i))
     {
       min=*(t+i);
     }
   }  
  return(min);
}
 
int maximum(int *t, int *n)
{
  int i, max;
  max = *(t+0);
  for(i=0; i<*n; i++)
  {
    if(max < *(t+i))
    {
      max = *(t+i);
    }
  }
   return(max);
}


int somme(int *t, int *n)
{
  int s, i;
  s=0;
  for(i=0; i<*n; i++)
  {
    s= s+*(t+i);
  }
return(s);
}

void recup(int *t, int *n)
{
   int i;
   printf("entrez la valeur de n: ");
   scanf("%d", n);
   for(i=0; i<*n; i++)
   {
   printf("veuilllez remplir le tableau t[%d]: ", i) ;
   scanf("%d", (t+i));
   }
}
 
void aff(int *t, int *n)
{
  int i;
  for(i=0; i<*n; i++)
  {
    printf("t[%d]: %d\n",  i, *(t+i)) ;
  }
}

void trierCR(int *t, int *n)
{
  int i, tmp, j;
  for(i=0; i<*n; i++)
  {
    for(j=i+1; j<*n; j++)
    {
     if(*(t+i) > *(t+j) )
     {
      tmp=*(t+i);
      *(t+i)=*(t+j);
      *(t+j)= tmp;
     }
    }
  }
  printf("dans l ordre croissant: \n ");
  aff(t,n);
}
 

void trierDC(int *t, int *n)
{
  int i, tmp, j;
  for(i=0; i<*n; i++)
  {
    for(j=i+1; j<*n; j++)
    {
      if(*(t+i) < *(t+j))
      {
        tmp = *(t+i);
        *(t+i) = *(t+j);
        *(t+j) = tmp;
       }
     }
   }
   printf("dans l ordre decroissant: \n ");  
   for(i=0; i<*n; i++)
    {
      printf("t[%d]: %d\n", i, *(t+i)); 
    }
}
 
void result(int *t, int *n)
{
  printf("la somme est :%d\n", somme(t,n) );
  printf("la max est : %d\n", maximum(t,n) );
  printf("la position maximimal est :%d\n", positionMAX(t,n) );
  printf("la min est : %d\n", minimum(t,n) );
  printf("sa position est : %d\n", positionMIN(t,n) );
}

int main()
{
  int n, t[50];
  recup(t,&n);
  result(t,&n);
  trierCR(t, &n);
  trierDC(t,&n);

 return(0);
}
 

