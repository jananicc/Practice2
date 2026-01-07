#include<stdio.h>
#include<math.h>

int main(){
    int n,sum=0;
    float avg;
    scanf("%d",&n);
    int arr[n];
    
    for(int i =0;i<n;i++){
         scanf("%d",&arr[i]);
    }
    
     for(int i =0;i<n;i++){
         sum+=arr[i];
         
     }
     avg=(float) sum/n;
     printf("AVERAGE:%.1f ",avg);
}