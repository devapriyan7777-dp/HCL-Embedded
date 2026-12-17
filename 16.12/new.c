#include <stdio.h>
#include<string.h>
int main() {
    char str1[100];
    char str2[100];
    int i,j, len1,len2,found;
    int visited[100]={0};
    printf("Enter the string1:");
    scanf("%s", str1);
    printf("Enter the string2:");
    scanf("%s", str2);
    len1 = strlen(str1);
    len2 = strlen(str2);
    if(len1 != len2){
        printf("NOt Anagram");
        return 0;
    }

    for(i =0; i <len1; i++) {
        found = 0;
        for(j = 0;j<len2;j++){
            if(str1[i] == str2[j] && visited[j]==0){
                visited[j] =1;
                found = 1;
                break;
            }

        }
    }
    if(found == 0){
        printf("Not Anagram");
        return 0;
    }
    printf("Anagram");     
    return 0;
}