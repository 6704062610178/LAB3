#include<stdio.h>
int main(){
	int score,a;
	scanf("%d",&score);
	if(score > 100){
		printf("error score");
	}
	else if( score < 0){
		printf("error score");
	}
	else if(score >= 68){
		if(score >=85){
			printf("A");
		}
		else if(score >=75){
			printf("B");
		}
		else if(score>=68){
			a = 85-score;
			printf("C %d",a);
		}
	}
	else{
		if(score >=55){
			printf("D");
		}
		else if(score<55){
			printf("F");
		}
	}
}
