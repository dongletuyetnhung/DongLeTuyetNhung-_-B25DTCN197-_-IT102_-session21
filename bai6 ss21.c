#include<stdio.h>
#include<string.h>
struct student{
	char name[50];
	int age;
	float grade;
	
};
void find(struct student students[],int size){
		char findname[50];
		printf("Moi ban nhap ten sinh vien can tim :");
	   fgets(findname,50,stdin);
	    findname[strcspn(findname, "\n")] = '\0';
       for(int i=0;i<5;i++){
 		if(strcmp(students[i].name,findname)==0){
 			printf("student[%d] la %s,%d,%.1f",i+1,students[i].name,students[i].age,students[i].grade);
		 }
}
}
int main(){

struct student students[5]={
		{"Nguyen Van A", 20, 7.8},
        {"Tran Thi B", 19, 8.5},
        {"Le Hoang C", 21, 6.9},
        {"Pham Minh D", 22, 9.1},
        {"Doan Gia E", 20, 7.2}
	
};
	find(students,5);
 }

