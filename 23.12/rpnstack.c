#include<stdio.h>
#include<string.h>
#include<stdlib.h>
int main() {
    
    char *token [] = {"2","1","+","3","*"};
    int stack[100];
    int top = -1;
    int a,b,result;
    for(int i =0; i<5; i++){
        if(strcmp(token[i],"+")==0 ||
           strcmp(token[i],"-")==0 ||
           strcmp(token[i],"*")==0 ||
           strcmp(token[i],"/")==0){
            b = stack[top--];
            a = stack[top--];
            if(strcmp(token[i],"+")==0){
                result = a + b;
            }
            else if(strcmp(token[i],"-")==0){
                result = a - b;
            }
            else if(strcmp(token[i],"*")==0){
                result = a * b;
            }
            else if(strcmp(token[i],"/")==0){
                result = a / b;
            }
            stack[++top] = result;
        }
        else{
            stack[++top] = atoi(token[i]);
        }
    }
    printf("Result = %d", stack[top]);

    return 0;
}