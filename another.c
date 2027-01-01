#include<stdio.h>
void merge(int Arr[],int left,int mid,int right){
 int i=left;
 int j=mid +1;
 int k=0;
 int temp[right-left+1];

  while(i<=mid && j<=right){
    if(Arr[i]<=Arr[j]){
     temp[k]=Arr[i];
      i++;
      k++;
    }
    else{
    temp[k]=Arr[j];
      j++;
      k++;
    }

  }
  if(i>mid){
    while(j<=right){
      temp[k]=Arr[j];
      j++;
      k++;
    }
  }
  else{
    while(i<=mid){
      temp[k]=Arr[i];
      i++;
      k++;
    }
  }
  for( k=0; k<right-left+1; k++){
    Arr[left+k]=temp[k];
  }
}

void mergeSort(int Arr[],int left,int right){
  if(left<right){
   int mid=left + (right-left)/2;
    mergeSort(Arr,left,mid);
    mergeSort(Arr,mid+1,right);
    merge(Arr,left,mid,right);
  }
}

int main(){
 int Arr[]={23,45,67,166,26,89,10,1,1000};
 int len=sizeof(Arr)/sizeof(Arr[0]);
  mergeSort(Arr,0,len-1);
  for(int i=0; i<len; i++){
    printf("%d ",Arr[i]);
  }
  return 0;
}