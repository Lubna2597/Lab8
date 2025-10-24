#include<stdio.h>
int main(){
	int arr[7][3];
	for(int i=0;i<7;i++){
		for(int j=0;j<3;j++){
			scanf("%d",&arr[i][j]);
		}
	}
	printf("\n");
	for(int i=0;i<7;i++){
		for(int j=0;j<3;j++){
			printf("The temperature of day %d, reading %d is %d",i,j,arr[i][j]);
			
			printf("\n");
		}printf("\n");
	}
	for(int i=0;i<7;i++){
		int sum=0,avg=0;
		for(int j=0;j<3;j++){
			sum=sum+arr[i][j];
			avg=sum/3;
			
		}
		printf("The average temprature of day %d is %d",i,avg);printf("\n");
		
	}
return 0;}
