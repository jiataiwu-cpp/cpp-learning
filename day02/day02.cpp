#include <iostream>
int main(){
    int age , score;
    std:: cin >> age >> score;
    bool ageValid=age >= 18 && age <= 25;
    bool scorePassed=score >= 60;
    std ::cout <<"年龄符合要求：" << ageValid << std:: endl;
    std ::cout <<"成绩合格：" << scorePassed << std:: endl;

    if(score<0||score>100){
        std::cout<<"成绩无效"<<std::endl;
    }
    else if(score>=90){
        std:: cout<<"成绩为A等"<<std::endl;
    }
    else if(score>=80){
        std:: cout<<"成绩为B等"<<std::endl;
    }
    else if(score>=70){
        std:: cout<<"成绩为C等"<<std::endl;
    }
    else if(score>=60){
        std:: cout<<"成绩为D等"<<std::endl;
    }
    else{
        std:: cout<<"成绩为F等"<<std::endl;
    }
    
    return 0;
}