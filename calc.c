#include <stdio.h>
int add(int a,int b){
    int c=a+b;
    printf("%d+%d=%d",a,b,c);
}
int sub(int a,int b){
    int c=a-b;
    printf("%d-%d=%d",a,b,c);
}
int mul(int a,int b){
    int c=a*b;
    printf("%d*%d=%d",a,b,c);
}
int div(int a,int b){
    if (b==0){
        printf("Denominator cannot be zero");
    }
    int c=a/b;
    printf("%d/%d=%d",a,b,c);
}
void main(){
    int a,b;
    char c;
    printf("Enter operation: ");
    scanf("%d%c%d",&a,&c,&b);
    switch (c){
        case '+':
            return add(a,b);
        case '-':
            return sub(a,b);
        case '*':
            return mul(a,b);
        case '/':
            return div(a,b);
    }
    return 0;
}
