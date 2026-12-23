#include <iostream>
void swap(int& a,int& b);
void printResult(int ,int);
int main()
{
    int a,b;
    std::cin >>a >> b;
    std :: cout <<"交换前："<<std::endl;
    printResult(a,b);
    swap(a,b);
    std :: cout <<"交换后："<<std::endl;
    printResult(a,b);
    return 0;
}
void swap(int& a,int& b)
{
    int temp=a;
    a=b;
    b=temp;
}
void printResult(int a,int b)
{
    std::cout<< a << " "<< b <<std::endl;
}
