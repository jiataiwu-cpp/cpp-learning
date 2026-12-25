#include <iostream>
int* creatNumber(int value);
int main()
{
    int* p=new int(100);
    std:: cout << *p << '\n';
    *p=200;
    std:: cout << *p <<'\n';
    delete p;
    p=nullptr;
    if(p==nullptr)
    {
        std:: cout <<"指针为空。"<<'\n';
    }
    else
    {
        std:: cout <<"指针不为空。"<< '\n';
    }
    int value=2;
    int* address=creatNumber(value);
    std:: cout << *address << '\n';
    std::cout << address <<'\n';
    delete address;
    address = nullptr;
    return 0;
}

int* creatNumber(int value)
{
    int* p=new int ;
    *p=value;
    return p;
}