#include <iostream>
#include <string>

struct Person
{
    std::string fullname;
    int age;
    float height;

    Person() : fullname("Unknown"){}

    Person(std::string fn, int a, float h) 
    : fullname(fn), age(a), height(h) {

    }

    void hello(){
        std::cout << "Hello! I am " << fullname << "\n";
    }

};


int main(){
    Person person1("Tran Duc Doanh", 28, 1.71);
    std::cout << person1.fullname << "\n";

    Person person2 = Person("Tran Duc Chinh", 23, 178);
    std::cout << person2.fullname << "\n";

    Person person3;
    std::cout << person3.fullname << "\n";
}