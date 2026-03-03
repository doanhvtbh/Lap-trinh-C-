#include <iostream>
#include <typeinfo>
#include <string>
#include <cmath>
using namespace std;

//1. Cu phap (syntax)
//      - toan tu (operation): ki hieu, ki tu -> toan hang
//      - ham (function): ki tu (doi so)
//2. So toan hang (operand) tham gia (ngoi)
//3. Do uu tien (precedence)
//4. Thu tu thuc hien (associativity)
//5. Gia tri/ket qua tra ve (return value)

int main(){

    int x = 10;
    
    cout << typeid(x).name();
}