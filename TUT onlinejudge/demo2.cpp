#include<algorithm>
#include<stdio.h>
#include<stdlib.h>

int cmp(const void* a,const void* b){
	return (*((int*)a)-*((int*)b));
}

int main(){
	int arr[]={1,4,2,9,7,56,4,5,3,78};
//	std::sort(arr,arr+10);
	qsort(arr,10,sizeof(int),cmp);
	for(int i=0;i<10;i++)
	printf("%d ",arr[i]);
}
