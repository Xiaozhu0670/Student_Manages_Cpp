#include "globals.h"
#include <iostream>
#include <string>

//==F2（录入学生）==
void addStudent(){
    student *p1 = new student;//申请一段student的空间
    p1 -> next = nullptr;
    tail -> next = p1;
    tail = p1;//此时tail已经指向末尾链节

    while (true){
        int input = 1;//标记用户输入是合法的
        int grade[4] = {0};//记录成绩

        std::cout<<"\n请分别输入\n" <<"学号、姓名、";
        std::cout<<"\n以及语文、数学、英语的成绩:\n";
        std::cout<<"Tips：各个数据请用空格隔开，同时学号为4位\n";

        getline(std::cin, p1 -> ids, ' ');//获取学号和姓名,并且如果遇到的是空格直接停止
        getline(std::cin, p1 -> names, ' ');

        for(int i = 1; i <= 3; i++){
            std::cin>>grade[i];
            if(grade[i] < 0 || grade[i] > 100)
                grade[0] = -1;
        }
        std::cin.ignore(1000, '\n');//读取完后清除缓冲区

        ids_check((p1 -> ids), &input);
        
        switch(input){
            case 2 :
                std::cout<<"未输入学号，请重新输入所有内容。";
                break;
            case 3 :
                std::cout<<"与系统中存在的学号重复，请重新输入所有内容。";
                break;
            case 4 :
                std::cout<<"输入的学号不合法，输入的学号应为纯数字的4位数\n";
                std::cout<<"请重新输入所有内容。";
                break;
        }

        if(input == 1 && grade[0] != 0)
            std::cout<<"成绩输入不合法，成绩输入应为纯数字，且在0到100之间。";
        else if(input == 1 && grade[0] == 0)
            std::cout<<"成功录入系统，接下来即将返回主菜单。";

        std::cout<<"\n按下回车来继续进行。";
        std::cin.ignore(1000, '\n');
        //等待用户输入后清除缓冲区,也可以营造出等待用户读取的时间

        if(input == 1 && grade[0] == 0){

            p1 -> chinese = grade[1];
            p1 -> math = grade[2];
            p1 -> english = grade[3];

            for(int i = 1; i <= 3; i++){
                (p1 -> total) += grade[i];
            }
            (p1 -> avg) = (p1 -> total) / 3.0;//计算平均分(avg)和总分(total)

            std::cout<<std::endl;
            n++;//记录人数
            break;
        }

    }
}

//==F3（显示全部）==
void showAll(){
    if((head -> next) == nullptr){
        std::cout<<"现在系统中无存储任何学生信息。\n";
        std::cout<<"按回车返回主菜单";
        std::cin.ignore(1000, '\n');
        std::cout<<std::endl;
        return;
    }
    student *p = head -> next;

    std::cout<<"学号\t|" <<"姓名\t|";
    std::cout<<"语文\t|" <<"数学\t|" <<"英语\t|";
    std::cout<<"总分\t|" <<"平均分" <<std::endl;
    for(int i = 0; i < n; i++){
        std::cout<<p -> ids <<"\t|" <<p -> names <<"\t|";
        std::cout<<p -> chinese <<"\t|" <<p -> math <<"\t|" <<p -> english <<"\t|";
        std::cout<<p -> total <<"\t|" <<p -> avg <<std::endl;

        if((p -> next) == nullptr){
            std::cout<<"已经全部显示。\n";
            std::cout<<"按回车返回主菜单";
            std::cin.ignore(1000, '\n');
            std::cout<<std::endl;
            return;
        }
        else
            p = p -> next;
    }
}

//==F4（按学号查找）==
void findStudent(){
    if((head -> next) == nullptr){
        std::cout<<"现在系统中无存储任何学生信息。\n";
        std::cout<<"按回车返回主菜单";
        std::cin.ignore(1000, '\n');
        std::cout<<std::endl;
        return;
    }
    student *p = head -> next;

    std::cout<<"\n请输入要查找的学号：";
    std::string search_str;
    getline(std::cin, search_str, '\n');

    for(int i = 0; i < n; i++){//遍历链表
        if((p -> ids).compare(search_str) == 0){
            std::cout<<"学号\t|" <<"姓名\t|";
            std::cout<<"语文\t|" <<"数学\t|" <<"英语\t|";
            std::cout<<"总分\t|" <<"平均分" <<std::endl;

            std::cout<<p -> ids <<"\t|" <<p -> names <<"\t|";
            std::cout<<p -> chinese <<"\t|" <<p -> math <<"\t|" <<p -> english <<"\t|";
            std::cout<<p -> total <<"\t|" <<p -> avg <<std::endl;

            std::cout<<"按回车返回主菜单";
            std::cin.ignore(1000, '\n');
            std::cout<<std::endl;
            return;
        }

        p = p -> next;
    }

    std::cout<<"查无此人\n";
    std::cout<<"按回车返回主菜单";
    std::cin.ignore(1000, '\n');
    std::cout<<std::endl;
}

//==F5(按学号修改)==
void modifyStudent(){

}

//==F6(按学号删除)==
void deleteStudent(){

}
