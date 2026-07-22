#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
int main(void){
string Player1=get_string("Player1");
string Player2=get_string("Player2");
int x=0;
int y=0;
int point[26]={1,3,3,2,1,4,2,4,1,8,5,1,3,1,1,3,10,1,1,1,1,4,4,8,4,10};
for (int i=0;i< strlen(Player1);i++){
   Player1[i]= toupper(Player1[i]);
x+=point[Player1[i]-'A'];}
for (int i=0;i< strlen(Player2);i++){Player2[i]= toupper (Player2[i]);
y+=point[Player2[i]-'A'];}
if (x>y)printf("Player 1 wins !\n");
else if (x<y) printf("Player 2 wins ! \n");
else printf("Tie!");
}
