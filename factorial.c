#include<stdio.h>
int main(){
	int n;
	printf("enter the value of n:");
	scanf("%d",&n);
	int i;
	int fact=1;
	for(i=1;i<=n;i++){
		fact=fact*i;
	}
	printf("factorial is :%d",fact);
}
