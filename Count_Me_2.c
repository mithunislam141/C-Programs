#include<stdio.h>
int main(){
    char s[100001];
    scanf("%s",s);
    int consonant = 0;
    int length = strlen(s);
    for(int i=0; i<length; i++){
        if(s[i] != 'a' && s[i] != 'e' && s[i] != 'i' && s[i] != 'o' && s[i] != 'u'){
            consonant += 1;
        }        
    }
    printf("%d", consonant);
    return 0;
}