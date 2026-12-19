#include "globals.h"
#include <iostream>
#include <cstdlib>//是system的在cpp中的头文件

student *head, *tail;
int n = 0;//为globals中的全局变量声明分配地址与初始化
bool merge_sort_confirmed = false;

int main(){
    //==先将控制台切换为UTF-8的编码
    system("chcp 65001");

    //==定义表头和表尾，并且先建立一个空表头
    tail = new student;
    tail -> next = nullptr;
    head = tail;

    while(true){
        std::cout<<"==========学生成绩管理系统==========" <<std::endl;
        std::cout<<"1.录入学生        2.显示全部\n";
        std::cout<<"3.按学号查找      4.按学号修改\n";
        std::cout<<"5.按学号删除      6.单科统计\n";
        std::cout<<"7.总分排序        8.排名输出\n";
        std::cout<<"9.分段统计        10.头英文字大写\n";
        std::cout<<"11.保存到文件     12.从文件加载\n";
        std::cout<<"0.退出\n";
        std::cout<<"====================================" <<std::endl <<"请选择：";

        int choice;
        if(!(std::cin>>choice)){
            std::cin.clear();//恢复输入流状态
            std::cin.ignore(10000,'\n');//清除用户输入留下的\n

            std::cout<<"输入不合法，请输入数字。\n按Enter返回主菜单";
            std::cin.ignore(10000,'\n');//营造等待用户输入界面

            std::cout<<std::endl;

            continue;//跳过剩下部分，回到while的开头
        }
        else if(choice < 0 && choice > 11){
            std::cin.ignore(10000,'\n');

            std::cout<<"输入不合法，请输入菜单所给数字。\n按Enter返回主菜单";
            std::cin.ignore(10000,'\n');

            std::cout<<std::endl;

            continue;
        }

        if(choice == 0){
            std::cout<<"已退出,输入任意字符可结束程序。";
            std::cin.ignore(10000, '\n');
            std::cin.ignore(10000, '\n');
            return 0;
        }

        std::cin.ignore(10000, '\n');//清除用户选择适合留下的'\n'
        switch(choice){
            case 1 :
                addStudent();
                break;
            case 2 :
                showAll();
                break;
            case 3 :
                findStudent();
                break;
            case 4 :
                modifyStudent();
                break;
            case 5 :
                deleteStudent();
                break;
            case 6 :
                statBySubject();
                break;
            case 7 :
                sortByTotal();
                break;
            case 8 :
                printRank();
                break;
            case 9 :
                statBySegment();
                break;
            case 10 :
                Upper_Case();
                break;
            case 11 :
                saveToFile("Student_data.txt");
                break;
            case 12 :
                loadFromFile("test_data.txt");
                break;
        }
        
    }
        
    delete_linked_list();//释放空间

    return 0;
}
