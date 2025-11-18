#include<stdio.h>
struct Student{
	char name[50];
	int age;
	char phonenumber[15];
};
int main(){
	struct Student studentList[10];
	int size = 5;
	int i;
	for(i=0;i<size;i++){
		printf("Nhap ten sinh vien: ");
		fgets(studentList[i].name,sizeof(studentList[i].name),stdin);
		printf("Nhap tuoi sinh vien: ");
		scanf("%d",&studentList[i].age);
		getchar();
		printf("Nhap so dien thoai: ");
		fgets(studentList[i].phonenumber,sizeof(studentList[i].phonenumber),stdin);
	}
	for(i=0;i<size;i++){
		printf("Name: %s | Age: %d | Number: %s",studentList[i].name,studentList[i].age,studentList[i].phonenumber);
	}
}
