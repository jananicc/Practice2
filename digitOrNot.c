#include<stdio.h>
#include<ctype.h>

int main(){
  char str[100];
  int i,flag=1;
  scanf("%s",str);
  for(i=0;str[i]!='\0';i++){
      if(!isdigit(str[i])){
          flag=0;
          break;
         
      }}
      if(flag){
          printf("it's a digit");
          
      }else {
          printf("it's not a digit");
          
      
  }return 0;
}
   