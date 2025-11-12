#include <stdio.h>

int hieu(int a,int b){
	return a-b;
	
}
int tich(int a,int b){
	return a*b;
}

int main (){
	int a ,b;
	
	printf ("nhap so thu nhat :");
	scanf ("%d",&a);
	
	printf ("nhap so thu hai  :");
	scanf ("%d",&b);
	
	printf ("ket qua cua hieu%d-%d: %d\n",a,b,hieu(a,b));
	printf ("ket qua cua tich%d*%d: %d\n",a,b,tich(a,b));


}
