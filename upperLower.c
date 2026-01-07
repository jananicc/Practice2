#include<stdio.h>
#include<math.h>
int main(){
char s[100];
scanf("%[^\n]",s); //to accept the space
int lo=0,up=0,dig=0,special=0;
for (int i=0;s[i]!='\0';i++){
    if(s[i]>='a'&& s[i]<='z'){
        lo++;
    }
    else if(s[i]>='A'&& s[i]<='Z'){
        up++;
        
    }
    else if(s[i]>='0'&& s[i]<='9'){
        dig ++;
    }
    else {
        special ++;
    }
   
    
}
     printf("lower: %d\n",lo);
     printf("upper: %d\n",up);
     printf("decimal: %d\n",dig);
}