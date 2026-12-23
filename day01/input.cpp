#include <iostream>
int main()
{
    double a , b;
    std:: cin >> a >>b;
    std:: cout << "加法：" << a+b <<std:: endl;
    std:: cout << "减法：" << a-b <<std:: endl;
    std:: cout << "乘法：" << a*b <<std:: endl;
    if(b!=0){
        std:: cout <<"除法：" << a/b <<std:: endl;
    }
    else{
        std:: cout << "除法：不能除以0" << std:: endl;
    }
    return 0;
}