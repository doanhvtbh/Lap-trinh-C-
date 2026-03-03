#include <iostream>
#include <string>

using namespace std;

int main(){
    bool a; //Toi chen Ngoc Trinh
    bool b; //Toi chen Maria Ozawa
    bool c; //Toi chen ca ngoc trinh va maria ozawa
    bool d;//Toi chi chen ngoc trinh
    bool e;//Toi chen duy nhat 1 nguoi trong 2 nguoi hoac la ngoc trinh hoac la maria ozawa

    cin >> a >> b;
    c = a && b;
    d = a && !b;
    e = d || b && !a;
   
    cout << "Menh de c: " << c << "\n"
    << "Menh de d: " << d << "\n"
    << "Menh de e: " << e;

}