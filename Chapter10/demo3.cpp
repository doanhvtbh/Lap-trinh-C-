#include <iostream>
#include <string>

struct Person
{
    char fullname[30];
    int age;
    float height;
    const int x;

    Person() : fullname("Unknown"), x(100) {
        std::cout << "Created a person\n";
        //fullname = "Unknown";
        //age = 10;
        //height = 1.6;
    }

    void hello(){
        std::cout << "Hello! I am " << fullname << "\n";
    }

};


int main(){
    Person person;
    std::cout << person.fullname << "\n";
}