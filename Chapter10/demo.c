#include <stdio.h>

struct Person
{
    char fullname[30];
    int age;
    float height;
};


int main(){
    struct Person person = {"Tran Duc Doanh", 28, 1.70};

    person.age +=1;
    printf("%s", person.fullname);
    printf("\n%d", person.age);
}