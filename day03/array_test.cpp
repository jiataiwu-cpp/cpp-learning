#include <iostream>
int findMax(int arr[] , int size);
int calculateSum(int arr[] , int size);

int main()
{
    int arr[6] ={1,2,4,6,7,8};
    int size=6;
    std:: cout << "最大值:" << findMax(arr , size) << '\n';                             //'\n'  是换行；
    std:: cout << "元素之和："<< calculateSum(arr , size) << '\n';
    return 0;
}

int findMax(int arr[] , int size)
{
    int max=arr[0];
    for(int i=0;i<size;i++)
    {
        if(max<arr[i])
        {
            max=arr[i];
        }
    }
    return max;
}

int calculateSum(int arr[] , int size)
{
    int sum=0;
    for(int i=0;i<size ;i++)
    {
        sum+=arr[i];
    }
    return sum;
}