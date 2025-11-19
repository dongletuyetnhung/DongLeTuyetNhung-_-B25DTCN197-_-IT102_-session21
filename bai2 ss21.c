#include<stdio.h>
#include<string.h>
struct student{
	char name[50];
	int age;
	float grade;
	
};
int main(){
	struct student student01;
	printf("Moi ban nhap ten sinh : ");
	fgets(student01.name,50,stdin);
	student01.name[strcspn(student01.name,"\n")]=0;
	printf("Moi ban nhap tuoi sinh vien :");
	scanf("%d",&student01.age);

	printf("Moi ban nhap diem trung binh cua sinh vien :");
	scanf("%f",&student01.grade);

	printf("Ten sinh vien la %s\n",student01.name);
	printf("Tuoi sinh vien la %d\n",student01.age);
	printf("Ten sinh vien la %.2f\n",student01.grade);
	return 0;
}
