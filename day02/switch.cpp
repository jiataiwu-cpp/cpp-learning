#include <iostream>

int main()
{
    int choice ;
    std :: cin>> choice;
    switch (choice)
   {
    case 1:
        std:: cout <<"开始游戏"<< std :: endl;
        break;
   
    case 2:
        std:: cout << "读取存档"<< std:: endl;
        break;
    
    case 3:
        std::cout <<"退出游戏"<< std:: endl;
        break;
    default :
        std:: cout<< "无效选择"<<std:: endl;
   }
   return 0;
}