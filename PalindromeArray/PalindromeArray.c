#include <stdio.h>
#include <cs50.h>
int main(void){
int N;
scanf("%i",&N);
int Numbers[N];
int x=0;
for(int i=0;i<N;i++){
scanf("%i",&Numbers[i]);}
for(int i=0;i<N;i++){
if(Numbers[i]!=Numbers[N-i-1])
x++;}
if(x==0)
printf("YES\n");
else
printf("NO\n");
}












