#include <stdio.h>

int mangxuathien(int arr[],int n){
	int maxcount =0;
	int phantumax = arr[0];
	
	for (int i=0;i<n;i++){
		int count =0;
		for(int j =0;j<n;j++){
			if (arr[i] == arr[j]){
				count++;
				
			}
		}
		if (count >maxcount ){
			maxcount=count;
			phantumax=arr[i];
			
		}
	}
	return phantumax;
}
	
	int demsolan(int arr[],int n,int x){
		int dem =0;
		for (int i=0;i<n;i++){
			if(arr[i] == x){
				dem++;
				
			}
		}
		return dem ;
		
	}
	

int main (){
	int arr[]={1,2,3,5,6,3,5,8,9};
	int n = sizeof(arr) / sizeof(arr[0]);
	
	int max =mangxuathien(arr,n);
	int solan = demsolan(arr,n,max);
	
	printf ("phan tu xuat hien nhieu nhat la : %d(xuat hien %d lan)",max,solan);
    
	return 0;	
}
