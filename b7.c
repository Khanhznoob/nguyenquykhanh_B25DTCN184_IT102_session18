#include <stdio.h>

void sort(int *arr,int n){
	for(int i=0;i<n-1;i++){
		for(int j=i+1;j<n;j++){
			if(*(arr+i)>*(arr+j)){
				int temp=*(arr+i);
				*(arr+i)=*(arr+j);
				*(arr+j)=temp;
			}
		}
	}
}
void printArray(int *arr,int n){
	for(int i=0;i<n;i++){
		printf("%d ",*(arr+i));
	}
}
int main(){
	int arr[]={10,8,2,6,4};
	int n=sizeof(arr)/sizeof(arr[0]);
	printf("Mang ban dau: ");
	printArray(arr,n);
	printf("\n");
	sort(arr,n);
	printf("Mang sau khi sap xep: ");
	printArray(arr,n);
	return 0;
}

