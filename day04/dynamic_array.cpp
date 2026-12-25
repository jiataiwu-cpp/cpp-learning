#include <iostream>
int main()
{
    int* arr=new int[10];
    for(int i=0 ; i<10 ; i++)
    {
        arr[i]=10*(i+1);
        std:: cout << arr[i] << '\n';
    }
    std:: cout << "数组指针大小：" << sizeof(arr)<< '\n';
    std:: cout << "数组大小：" << sizeof(int)*10 <<'\n';
    delete[] arr;
    arr=nullptr;
    return 0;
}