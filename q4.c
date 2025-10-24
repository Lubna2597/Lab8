#include<stdio.h>
int main(){
	int arr[5][3]={{85,75,90},
	{60,70,65},
	{78,82,88},{92,85,89},{55,60,58}
	};
	//Printing Marks of each student subject wise
	for(int i =0;i<5;i++){
		for(int j=0;j<3;j++){
			printf("student %d marks in subject %d are %d ",i,j, arr[i][j]);
			printf("\n");
		}printf("\n");
	}
	printf("\n");
	//CALCULATING AND PRINTING SUM & AVERAGE
	for(int i=0;i<5;i++){
		int sum =0,avg=0;
		for(int j=0;j<3;j++){
			sum=sum+arr[i][j];
			avg=sum/3;
			
		}printf("Total of student %d is %d and average is  %d",i,sum, avg);printf("\n");
	}

return 0;}
