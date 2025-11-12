#include <stdio.h>

int daoso(int n){
	int dao =0;
	while (n !=0){
		dao = dao *10 +n%10;
		n/=10;
		
	}
	return dao;
	
}

int main (){
	int n ;
	printf ("nhap so bat ki ");
	scanf("%d",&n);
	
	printf ("hien ra so dao la:%d\n",daoso(n));
	return 0;
}

