#include <stdio.h>

int main () {
	int n;
	printf("so nguyen co 4 chu so =");
	scanf("%d",&n);
	
	int x= n/1000;
	int y=(n%1000)/100;
	int z=(n%100)/10;
	int g=n%10;
	
	int soNghichDao= (g*1000)+(z*100)+(y*10)+x;
	printf("so nghich dao la:%d ",soNghichDao);
	}
