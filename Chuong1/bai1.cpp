#include <iostream>
#include <string>

int main(){
    //Primitive
    int age = 29;
    float weight = 69.1;
    double height = 1.69;
    char score = 'A';
    bool got_data = false;
    std:: string name = "";

    std::cout << "Nhap thong tin: ";
    std::cin >>age >> got_data;

    //std:: cin.ignore();
    //std::cout << "Nhap ten: ";
    //std::cin >> name;
    std::getline(std::cin, name);

    std::cout << "Nhap can nang: ";
    std::cin >> weight;

    std::cout <<"NAME: " << name 
    << "\nAge: " << age 
    << "\nWeght: " <<weight
    << "\nData: " <<got_data
    << "\nWeight: " <<weight;

}