#include <stdio.h>
int main()
{
    int A,B,temp;
    printf("enter A: \n");
    scanf("%d",&A);
     
   printf("enter B: ");
    scanf("%d",&B);
        if  (A*B>0) {
    
      temp = A;
       A = B;
         B= temp;
         
          printf("A = %d ",A);
           printf("B = %d ",B);
    }
        else  {
        
          temp = A;
          A = A+ B;
          B = temp * B;
          
          printf("A =  %d, B = %d\n" , A, B);
          
        }
    return 0;
        }
