#include <iostream>
#include <string>

int main(){
    //char name[] = "Tran Duc Doanh";

    std::string name = "Doanh Tran Duc Doanh";
    //name.replace(9, 5, "Chinh");

    int i = name.find("Doanh");
    while (i != std::string::npos)
    {
        name.replace(i, 5, "");
        i = name.find("Doanh");
    }
    
    
    std::cout<< name;
}