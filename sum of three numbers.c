#include<stdio.h>      // header file
int main(){
	int a,b,c,sum;      // declear the variables a,b,c,sum
	
	printf("enter the first no : ");  // first input from the user 
	scanf("%d",&a);
	
	printf("enter the second no : ");  // similarly second input from the user 
	scanf("%d",&b);
	
	printf("enter the third no : ");  // third input from the user
	scanf("%d",&c);
	
	sum=a+b+c;
	printf("sum of three no : %d ",sum);  // disply statement to print our sum of three nos
	
	return 0;
	
}
