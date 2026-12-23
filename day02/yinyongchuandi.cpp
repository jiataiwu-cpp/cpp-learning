#include <iostream>
void swap(int& a, int& b);
int main()
{
    int x,y;
    std:: cin >> x >> y;
    swap(x,y);
    std:: cout << x <<" "<< y <<std:: endl;
    return 0;
}
void swap(int& a,int& b)
{
    int temp;
    temp=a;
    a=b;
    b=temp;
}