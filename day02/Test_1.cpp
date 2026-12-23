#include <iostream>
int max(int , int);
void printResult(int);
int main()
{
    int a,b;
    std::cin >> a >> b ;
    int result=max(a,b);
    printResult(result);
    return 0;
}

int max(int a,int b)
{
    if(a>=b)
    {
        return a;
    }
    else{
        return b;
    }
}
void printResult(int result)
{
    std::cout << "较大的值是：" <<result <<std:: endl;
}
