#include<stdio.h>
struct car {
	char model[50];
	int year;
	float price;
};

int main(){
	struct car car01={
		"Lambogini",2025,10000000
	};
		printf("Ten cua xe  la %s\n",car01.model);
			printf("Nam san xuat cua xe la %d\n",car01.year);
			printf("Gia xe la %.2f\n",car01.price);
				return 0;
}
