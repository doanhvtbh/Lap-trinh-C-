#include <iostream>

struct Person
{
    char fullname[30];
    int age = 28;
    float height = 1.70;

    void hello(){
        std::cout << "Hello! I am " << fullname << "\n";
    }
};


int main(){
    Person person = {"Tran Duc Doanh"};

    person.hello();
    std::cout << person.fullname << "\n";
    std::cout << person.age << "\n";
    

}