#include<stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    for(int i = 1; i<=t; i++){
        int capital_alphabet = 0;
        int small_alphabet = 0;
        int digit = 0;
        char s[10001];
        scanf("%s",s);
        int length = strlen(s);
        for(int i=0; i<length; i++){
            if(s[i] >= 'A' && s[i] <= 'Z'){
                capital_alphabet += 1;
            }
            else if(s[i] >= 'a' && s[i] <= 'z'){
                small_alphabet += 1;            
            }
            else if(s[i] >= 48 && s[i] <= 57){
                digit += 1;
            }
        }
        printf("%d %d %d\n",capital_alphabet, small_alphabet, digit);
    }
    return 0;
}