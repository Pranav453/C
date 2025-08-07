//P. Pranav
//Roll No: 24244
//Factorial
#include <stdio.h>
int factorial(int n){
if(n==1){
    return 1;
}
else{
    return n*factorial(n-1);
}
}
void main(){
int n,f=0;
printf("Enter n: ");
scanf("%d",&n);
f=factorial(n);
printf("Factorial of %d = %d",n,f);
}
