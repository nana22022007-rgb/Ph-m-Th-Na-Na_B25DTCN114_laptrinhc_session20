#include<stdio.h>
struct Student{
	char name[50 ];
	int age;
	char phoneNumber[10];
	
};
int main(){
	struct Student student01={"Pham Thi Na Na",18,"092345676"};
	printf("Name: %s | Age: %d | Phonenumber: %s", student01.name, student01.age, student01.phoneNumber);
}
