#include <stdio.h>

int tongchuso(int n){
	int tong =0;
	if (n<0) n = -n;
	
	while (n>0){
		tong += n%10;
		n/=10;
	}
	return tong;
		
}
int main (){
	int num;
	
	printf ("nhap so bat ki ");
	scanf ("%d",&num);
	
	printf ("hien ra tong cua tung so %d la: %d\n",num  ,tongchuso(num));
	return 0;
}
