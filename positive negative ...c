#include<stdio.h>
int main(){
	int no;
	printf("enter the no : ");
	scanf("%d",&no);
	if(no>0){
		printf("positive");
	}
	else if(no==0){
		printf("neutral");
		
	}
	else{
		printf("negative");
		
	}
	return 0;
}
