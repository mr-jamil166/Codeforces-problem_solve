#include<stdio.h>
int main(){
int t;
scanf("%d",&t);
while(t--){
    int n;
    scanf("%d",&n);
    int arr[n+2];

    for(int i=0; i<n; i++){
        scanf("%d",&arr[i]);
    }
  
int maxcount=0,maxvalue=0;
 for(int i=0; i<n; i++){
    int count=0;
    for(int j=0; j<n; j++){
        if(arr[i]==arr[j]){
            count++;
        }

    }
    if(count>maxcount){
       maxcount=count;
       maxvalue=arr[i];
    }
}

int other=n-maxcount;

if(maxcount > other +2){
    maxcount=other + 2;
} 

int sum=0; 
for(int i=0; i<n; i++){
    if(arr[i]!=maxvalue){
        sum=sum+arr[i];
    }

}

sum=sum + maxvalue * maxcount;

printf("%d\n",sum);

    }

    return 0; 
}