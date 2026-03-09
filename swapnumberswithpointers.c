#include <stdio.h>
int swapnumbers(int *num1,int *num2);
int main(){
    printf("swap number with pointers\n");
    int num1 = 5;
    int num2 = 10;
    int *pnum1 = &num1;
    int *pnum2 = &num2;
    swapnumbers(pnum1,pnum2);
    printf("num1 = %d,num2 = %d\n",num1,num2);
    return 0;
}
int swapnumbers(int *num1,int *num2){
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
    return 0;
}
