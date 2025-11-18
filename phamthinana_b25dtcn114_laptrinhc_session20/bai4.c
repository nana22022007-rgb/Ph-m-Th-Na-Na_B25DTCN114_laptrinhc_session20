#include<stdio.h>
struct Student{
	int id;
	char name[50];
	int age;
	char phoneNumber[11];
};
int main(){
	int i, size = 5;
	struct Student list[50];
	for(i=0;i<size;i++){
		list[i].id= i+1;
	}
	for(i=0;i<size;i++){
		printf("Nhap ten cua sinh vien: ");
		fgets(list[i].name,sizeof(list[i].name),stdin);
		printf("Nhap tuoi cua sinh vien: ");
		scanf("%d",&list[i].age);
		getchar();
		printf("Nhap so dien thoai: ");
		fgets(list[i].phoneNumber,sizeof(list[i].phoneNumber),stdin);
		
	}
	for(i=0;i<size;i++){
		printf("Id: %d | Name: %s | Age: %d | Number: %s",list[i].id,list[i].name,list[i].age,list[i].phoneNumber);
	}
	
}
