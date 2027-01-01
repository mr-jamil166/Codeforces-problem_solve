#include<stdio.h>
int main(){
int t;
scanf("%d",&t);
while(t--){
    int n,x,y,z;
    scanf("%d %d %d %d",&n,&x,&y,&z);
    int mul=x*z;
    int s=0,count=0;
    if(n<=mul){
        while(n>s){
s=x+y+s;
count++;
        }
         printf("%d\n",count);
    }
   
    else{
while(n>s){
    s=x*z;
    count=z;
    s=(x+10*y);
    count++;
}
printf("%d\n",count);

    }
}
    return 0;
}