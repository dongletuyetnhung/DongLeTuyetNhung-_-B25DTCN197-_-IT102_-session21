#include<stdio.h>
struct book {
	char name[100];
	char author[50];
	int price;
};
int main(){
	
	struct book books[3]={
		{"Harry potter","TuyetNhung",1000},
		
		{"Toan","TuyetNhung",2000},
		
		{"Tieng Anh","TuyetNhung",3000}
		   
	};
    for(int i=0;i<3;i++){
	printf("book[%d]:%s,%s,%d\n",i+1,books[i].name,books[i].author,books[i].price);
}
return 0;
}
