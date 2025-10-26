#include <stdio.h>
#include <string.h>

struct person {
    char name[10];
    int age;
    int salary;
};

int main() {
    struct person p1;
    p1.age = 25;
    p1.salary = 25000;
    strcpy(p1.name, "Deepak");
    printf("name=%s\n", p1.name);
    printf("age=%d\n", p1.age);
    printf("salary=%d\n", p1.salary);
    
    return 0;
}
