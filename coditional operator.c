#include<stdio.h>
int main(){
	int age;
	printf("enter the age:");
	scanf("%d",&age);
	
	age>=18?printf("licence \n"):printf("not apply for the licence\n");
	return 0;
}
