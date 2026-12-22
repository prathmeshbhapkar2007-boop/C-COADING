#include<stdio.h>
int main(){
	int no;
	printf("enter the number : ");
	scanf("%d",&no);
	
	if(no%2==0){
		printf("even no : %d",no);
		
	}
	else{
		printf("odd no : %d",no);
	}
	return 0;
}
