#include<stdio.h>
#include<stdlib.h>
 float equation( float *x);
 void result(int n, char  *c[]);
 
  float equation(float *x)
  {
    float y;
    y = 2*(*x)*(*x)*(*x) + 4*(*x)*(*x) - 1;
    return(y);
  }
  
  void result(int n, char *c[])
  {
    float x;
    char y, d;
    if (n == 5)
    {
      x =atof(c[4]) ;
      y =c[1][0] ;
      d= c[2][0] ;
      printf(" f(%.2f) = %.2f\n", x, equation(&x) );
    }
  }
  
  int main(int n, char *c[])
  {
    result(n,c);
    return(0);
  }
  
  
      

