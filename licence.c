#include<stdio.h>
int main(){
	int age;
	printf("enter the age :");
	scanf("%d",&age);
	if(age>=18){
		printf("apply for the licence \n ");
		printf("driving all vehicle\n");
	}else{
		printf("not apply for the licence under age");
	}
}
