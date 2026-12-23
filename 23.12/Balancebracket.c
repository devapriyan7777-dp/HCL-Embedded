#include<stdio.h>
#include<string.h>
int main(){
    char str[100];
    char stack[100];
    int top = -1;
    int balance = 1;
    printf("Enter a string:");
    scanf("%s", str);
    for(int i = 0; i <strlen(str); i++){
        if(str[i] == '(' || str[i] == '{' || str[i] == '['){
            top ++;
            stack[top] = str[i];
        }
        else if(str[i] == ')' || str[i] == '}' || str[i] == ']'){
            if(top == -1){
                balance = 0;
                break;
            }
            if((str[i] == ')' && stack[top] == '(') || (str[i] == '}' && stack[top] == '{') || (str[i] == ']' && stack[top] == '[')){
                top--;
            }
            else{
                balance = 0;
                break;
            }
        }
    }
    if(balance == 1 && top == -1){
        printf("Balanced");
    }
    else{
        printf("Not Balanced");
    }
    return 0;
}