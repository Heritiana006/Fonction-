#include<stdio.h>
#include<stdlib.h>
#include<math.h>

  float fonction(float *x);
  void result(int n, char *c[]) ;

    float fonction(float *x)
    {
      float y;
      y = cos(log(*x + 1));
      return(y);
    }
    
    void result(int n, char *c[])
    {
      float x;
      char d;
      if (n == 4)
      {
        x = atof(c[3]);
        d =c[1][0];
        printf("la solution est : %.2f\n", fonction(&x) );
      }
    }
      
      int main(int n, char *c[])
      {
         result(n,c);
          return(0);
    } 

