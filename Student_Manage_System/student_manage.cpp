#include "globals.h"
#include <iostream>

//==F2==
void addStudent(){
    student *p1 = tail;
    p1 = new student;
    p1 -> next = nullptr;
    tail -> next = p1;

    std::cout<<"请分别输入\n" <<"学号、姓名、";
    std::cout<<"\n以及语文、数学、英语的成绩:\n";
    std::cout<<"Tips：请用空格隔开\n";

    getline(std::cin, p1 -> ids, ' ');//获取学号和姓名
    getline(std::cin, p1 -> ids, ' ');
    std::cin>>p1 -> chinese >>p1 -> math >> p1 -> english;

    if((p1 -> ids).empty()){
        
    }
}

//==F3==
void showAll(){

}

//==F4==
void findStudent(){

}

//==F5==
void modifyStudent(){

}

//==F6==
void deleteStudent(){

}
