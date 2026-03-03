#include <iostream>

class Person
{
private:
    char fullname[30];
    int age;
    float height;

public:

    void hello(){
        std::cout << "Hello! I am " << fullname << "\n";
    }

};


int main(){
    Person person;// = {"Tran Duc Doanh", 28, 1.70};

    person.hello();
    //std::cout << person.age << "\n";
    //std::cout << person.height << "\n";

}