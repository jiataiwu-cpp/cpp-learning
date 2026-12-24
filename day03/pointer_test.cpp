#include <iostream>
int main()
{
    int a=10;
    int* p= &a;
    std:: cout << a << " "<< &a << " "<< p << " "<< &p<< " " << *p << '\n';
    *p=50;
    std :: cout << *p << " " << a << '\n';
    return 0;   

}