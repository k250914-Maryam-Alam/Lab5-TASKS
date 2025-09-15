#include <stdio.h> 
 
 int main() {
 	 int num;
 	 
 	 printf("enter an integer: ");
 	 scanf("%d", &num);
 	 
 	 num = (num%2 == 0) ? printf("divisible by two") : (num%3 ==0) ? printf("this is divisible by 3") : printf("Odd and not divisible by 3");
 	
 	
 return 0;	
 } 
