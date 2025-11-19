#include <stdio.h>


int findmax(int *arr, int n){
	int max = *arr;
	for(int i = 0; i < n; i++){
		if(*(arr + i) > max){
			max = *(arr + i);
		}
	}
	
	return max;
}

int main(){
	int n;
	printf("nhap so phan tu: ");
	scanf("%d", &n);
	
	int arr[n];
	
	for(int i = 0; i < n; i++){
		printf("arr[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	
	int maxvalue = findmax(arr, n);
	
	printf("phan tu lon nhat trong mang la: %d\n ", maxvalue);
}