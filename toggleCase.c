#include<stdio.h>

int main(){
    char c[100];
    scanf("%[^\n]",c);
    for(int i=0;c[i]!='\0';i++){
    if((c[i]>='a'&& c[i]<='z')||(c[i]>='A'&& c[i]<='Z')){
        c[i]=c[i]^32;
    }
    } printf("%s",c);
}