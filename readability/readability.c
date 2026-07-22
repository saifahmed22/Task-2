#include <stdio.h>
#include <cs50.h>
#include <string.h>
#include <ctype.h>
#include <math.h>
int main(void){
string Text = get_string("Text:");
int y=0;
int z=1;
int s=0;
int x=strlen(Text);
for(int i=0;i<x ;i++){
if (isalpha(Text[i]))
y++;
if(isspace(Text[i]))
z++;
if(Text[i]=='.'||Text[i]=='!'||Text[i]=='?')
s++;}
float L=((float)y/z)*100;
float S=((float)s/z)*100;
float G=0.0588*L-0.296*S-15.8;
G=round(G);
if (G<1) printf("Before Grade 1\n" );
else if(G>1 && G<16) printf("Grade %.0f\n",G);
else printf("Grade 16+\n");
}
