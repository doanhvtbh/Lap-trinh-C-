#include <iostream>
#include <cmath>

using namespace std;

int main(){
    int month;

    cout << "Nhap vao so thang cua 1 nam: "; cin >> month;

    if (month >= 1 && month <= 12)
    {
        int quy = (month-1) / 3;
        switch (quy)
        {
        case 0:
            cout << "Thang nay la quy 1.\n";
            break;
        case 1:
            cout << "Thang nay la quy 2.\n";
            break;
        case 2:
            cout << "Thang nay la quy 3.\n";
            break;
        case 3:
            cout << "Thang nay la quy 4.\n";
            break;
        }

        if (month == 2)
        {
            cout << "Thang nay co 28 ngay.";
        }
        else if (month == 4 || month == 6 || month == 9 || month == 11)
        {
            cout << "Thang nay co 30 ngay.";
        }
        else cout << "Thang nay co 31 ngay.";
        
    }
    else cout << "Khong hop le!";

    
    
}
