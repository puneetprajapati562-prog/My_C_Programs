#include<stdio.h>
double calculator(long long int a,char op, long long int b){
   if(op=='+'){           
    return a+b;
    }
    else{
        if(op=='*'){
        return a*b;  
        }
        else{
            if(op=='/'){
            return (double)a/b;
            }
            else{
                if(op=='-'){
                return a-b;
                }
                else{
                    printf("Invalid Operator!");
                    return 0;
                }
            }
        }      
    }
}   
int main(){
    long long int a,b;
    char op;
    printf("Enter the 1st number,operator(+,-,/,*),2nd number: ");
    scanf("%lld %c %lld",&a,&op,&b);
    double result=calculator(a,op,b);
    printf("Result: %lf",result);
    return 0;
}
