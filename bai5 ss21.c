#include<stdio.h>
struct product{
	char name[50];
	float price;
	int number;
};
int main(){
	float sum=0;
	struct product products[5]={
		{"Sua milo",7500,50},
		{"Coca",10000,30},
		{"Pepsi",10000,20},
		{"Sting",10000,10},
		{"Ba so",10000,20},
		
	
	};
	for(int i=0;i<5;i++){
		sum+=products[i].price*products[i].number;
		
		
	}
	printf("Tong gia tien hang hoa la %.2f",sum);
}
