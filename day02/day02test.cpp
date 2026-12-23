#include <iostream>
int add(int a, int b)
{
    return a+b;
}
void printResult(int result)
{
    std:: cout<< result<< std::endl;
}
int main()
{
    int a,b;
    std:: cin>> a >> b ;
    int result=add(a,b);
    printResult(result);
    return 0;
}