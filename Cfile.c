#include<stdio.h>
int main(){
int t;
scanf("%d",&t);
while(t--){
    int n;
    scanf("%d",&n);
    long long int a[n+2];
    long long int b[n+2];
    for(int i=1; i<=n; i++){
        scanf("%lld",&a[i]);
    }
    for(int i=1; i<=n; i++){
        scanf("%lld",&b[i]);
    }
    for(int i=1; i<=n; i++){
        if(a[i]>b[i]){
            long long int temp=a[i];
            a[i]=b[i];
            b[i]=temp;
        }
    }
    long long int sum=0;
    for(int i=1; i<=n; i++){
        sum=sum + b[i];
    }
    long long int max=a[1];
    for(int i=1; i<=n; i++){
        if(max < a[i]){
max=a[i];
        }
    }
    long long int res=sum+max;
    printf("%lld\n",res);
}

    return 0;
}
 
