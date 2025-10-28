#include<stdio.h>
int main(){
    int t;
    scanf("%d", &t);
    for(int i=1; i<=t; i++){
        int m1, m2, d1;
        scanf("%d %d %d", &m1, &m2, &d1);
        int total_men = m1 + m2;
        int per_man_finish = d1*m1;
        int new_days = per_man_finish/total_men;
        int fewer_days = d1-new_days;
        printf("%d\n", fewer_days);        
    }
    return 0;
}