#include <iostream>
#include <cstring>                                          //strlen( ) 的头文件
#include <string>
int main()
{
    char str[] = "Hello";
    int length= strlen(str);                                //需要头文件<cstring> 。C 风格字符串的实际长度，不包含 \0。
    for(int i=0; i<length ;i++)
    {
        std:: cout << "用strlen：" << str[i] << '\n';
    }
    for(int i=0; str[i] != '\0'; i++)
    {
        std:: cout << str[i] << '\n';               //"用字符串常用遍历条件，即遍历到str[i]=='\0'就说明到结尾，不满足条件。"
    }
    std:: cout << sizeof(str) << '\n';                      //sizeof(str):str字符数组占用的总字节数，包括'\0'。
    std:: string test= "C++";
    test += " Linux";
    std::cout << test << '\n';
    std:: cout << "test.size() : " << test.size() << '\n';              //test.size()     即为 std::string 的实际字符数量
    std:: cout << "sizeof(test) : " << sizeof(test) << '\n';            //std::string 对象本身的大小
    return 0;
}