#include<stdio.h>
#include<string.h>
struct address{
	char street[50];
	char city[50];
	int zip;
};
struct person{
	char name [50];
	int age;
	struct address address;
	
};
int main(){
	struct person person01;
	printf("Moi ban nhap ten nguoi dung:");
	fgets(person01.name,50,stdin);
	
	fflush(stdin);
	printf("Moi ban nhap tuoi nguoi dung:");
	scanf("%d",&person01.age);
	fflush(stdin);
	printf("Moi ban nhap zipcode cua nguoi dung:");
	scanf("%d",&person01.address.zip);
	getchar();
	printf("Moi ban nhap ten duong :");
	fgets(person01.address.street,50,stdin);
	  person01.address.street[strcspn(person01.address.street, "\n")] = 0;
	  printf("Moi ban nhap ten thanh pho :");
	fgets(person01.address.city,50,stdin);
  person01.address.city[strcspn(person01.address.city, "\n")] = 0;
	printf("Ten nguoi dung la %s",person01.name);
	printf("Tuoi cua nguoi dung la%d\n",person01.age);
	printf("Dia chi cua nguoi dung la %d-%s-%s",person01.address.zip,person01.address.street,person01.address.city);
	return 0;
}
