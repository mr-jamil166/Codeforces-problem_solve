#include<stdio.h>
int main(){
int t;
scanf("%d",&t);
while(t--){
    int n,c;
    scanf("%d %d",&n,&c);
    int arrA[n+2];
    int arrB[n+2];
    int long long sumA=0,sumB=0;
    int needSort=0;

    for(int i=0; i<n; i++){
        scanf("%d",&arrA[i]);
        sumA+=arrA[i];
    }

    for(int i=0; i<n; i++){
        scanf("%d",&arrB[i]);
        sumB+=arrB[i];
        if(arrA[i]<arrB[i]){
            needSort=1;
        }
    }
    

        for(int i=0; i<n-1; i++){
            for(int j=0; j<n-1-i; j++){
                if(arrA[j]> arrA[j+1]){
                int temp=arrA[j];
                arrA[j]=arrA[j+1];
                arrA[j+1]=temp;
                }
       
                if(arrB[j]> arrB[j+1]){
                int temp=arrB[j];
                arrB[j]=arrB[j+1];
                arrB[j+1]=temp;
                }
            }
        }
    int possible=1;
  
for(int i=0; i<n; i++){
    if(arrA[i]< arrB[i]){
        possible=0;
        break;
    }
    }
    if(possible==0){
        printf("-1\n");
}else{
long long time=sumA-sumB;
if(needSort==1){
    time+=c;
}
printf("%lld\n",time);

}

}
    return 0; 
}