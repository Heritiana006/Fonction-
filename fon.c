#include<stdio.h>
#include<stdlib.h>

int fonction(int *x);
void result(int n, char *c[]);

  int fonction(int *x)
  {
    return((2*(*x)) + 1);
  }

  void result(int n,  char *c[])
  {
    int x;
    if(n == 4)
    {
      x=atoi(c[3]);
      printf("y = %d\n", fonction(&x) );
    }
  }
  
  int main (int n, char *c[])
  {
    result(n,c);
    return(0);
  }
  
