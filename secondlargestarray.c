#include <stdio.h>
#include <limits.h>
int main(){
    int arr[10],n,i,max,smax,first;
    scanf("%d",&n);
    max=INT_MIN;
    smax=INT_MIN;
    printf("Enter elments: ");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    for(i=0;i<n;i++){
        if(max<arr[i]){
            max=arr[i];
        }
    }
    
    for(i=0;i<n;i++){
        if(smax<arr[i] && arr[i]!=max){
            smax=arr[i];
        }
    }
    printf("%d",smax);
    
    return 0;
}