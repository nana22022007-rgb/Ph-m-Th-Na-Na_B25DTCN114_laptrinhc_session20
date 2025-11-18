#include <stdio.h>
#include <string.h>

#define MAX 50
typedef struct {
    int id;
    char name[50];
    int age;
    char phoneNumber[15];
} Student;

int main() {
	int i;
    Student students[MAX] = {
        {1, "Nguyen Van A", 20, "0912345678"},
        {2, "Tran Thi B", 21, "0987654321"},
        {3, "Le Van C", 19, "0909123456"},
        {4, "Pham Thi D", 22, "0934567890"},
        {5, "Hoang Van E", 20, "0978123456"}
    };
    int count = 5; 
    if (count < MAX) {
        Student newStudent;
        printf("Nhap thong tin sinh vien moi:\n");
        printf("ID: ");
        scanf("%d", &newStudent.id);
        getchar(); 
        printf("Ten: ");
        fgets(newStudent.name, sizeof(newStudent.name), stdin);
        newStudent.name[strcspn(newStudent.name, "\n")] = '\0'; 
        printf("Tuoi: ");
        scanf("%d", &newStudent.age);
        getchar();
        printf("So dien thoai: ");
        fgets(newStudent.phoneNumber, sizeof(newStudent.phoneNumber), stdin);
        newStudent.phoneNumber[strcspn(newStudent.phoneNumber, "\n")] = '\0';

        students[count] = newStudent;
        count++;
    } else {
        printf("Mang sinh vien da day, khong the them moi.\n");
    }
    printf("\nDanh sach sinh vien:\n");
    for (i = 0; i < count; i++) {
        printf("ID: %d | Ten: %s | Tuoi: %d | SDT: %s\n",
               students[i].id, students[i].name, students[i].age, students[i].phoneNumber);
    }

    return 0;
}
