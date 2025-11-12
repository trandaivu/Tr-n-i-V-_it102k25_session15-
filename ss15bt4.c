#include <stdio.h>

int tongmang (int arr[],int n){
	int tong =0;
	for (int i=0;i<n;i++){
		tong += arr[i];
		
	}
	return tong;
	
}
int main (){
	int arr[]={5,10,15,20,};
	int n = sizeof(arr) / sizeof(arr[0]);
	
	printf ("tong cua mang la:%d\n",tongmang(arr,n));
	
	return 0;
			
}
