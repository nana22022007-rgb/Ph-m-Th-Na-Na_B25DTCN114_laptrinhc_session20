#include<stdio.h>
struct Student{
	char name[50];
	int age;
	char phoneNumber[15];
	
};
int main(){
	struct Student student01;
	printf("Nhap vao ten sinh vien: ");
	fgets(student01.name,sizeof(student01.name),stdin);
	printf("Nhap tuoi cua sinh vien: ");
	scanf("%d",&student01.age);
	getchar();
	printf("Nhap vao so dien thoai: ");
	fgets(student01.phoneNumber,sizeof(student01.phoneNumber),stdin);
	printf("Name: %s | Age: %d | Number: %s ", student01.name,student01.age,student01.phoneNumber);
}
