#include <iostream>
int count=0;
int calculate(int , int);
void doubleValue(int& num);
void printResult(int result);
int main()
{
    int a,b;
    std::cin >>a >> b;
    int num=calculate(a,b);
    doubleValue(num);
    printResult(num);
    std:: cout << "调用次数：" << count << std:: endl;
    return 0;
}
int calculate(int a, int b)
{
    return a+b;
}
void doubleValue(int& num)
{
    num*=2;
    count++;
}
void printResult(int result)
{
    std:: cout <<"结果："<<result <<std::endl;
}