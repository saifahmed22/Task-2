#include <stdio.h>
#include <cs50.h>
int main(void){
int N;
long long  sum=0;
scanf("%i",&N);
char Numbers[N+1];
scanf("%s",Numbers);
for(int i=0;i<N;i++){
 sum+=Numbers[i]-'0';
}
printf("%lli\n",sum);
}
