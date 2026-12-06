#include "globals.h"
#include <iostream>

//==学号搜寻==，主要用于F4、F5、F6
student* search_ids(student *p, int choice){
    std::string str[15] = {};
    str[4] = "查找";
    str[5] = "修改";
    str[6] = "删除";
    
    while(p != nullptr){
        int input = 1;

        std::cout<<"\n请输入学号" <<str[choice] <<"：";
        std::string aim_ids;
        getline(std::cin, aim_ids, '\n');//获取要查找\删除\修改信息的学号

        if(aim_ids.empty() || (aim_ids.find_first_not_of("\t\n\r\f\v") == std::string::npos)){
            //后面的判断是否只包含了不会显示的字符
            input = 2;//标记用户未输入学号
        }

        else if(aim_ids.length() != 4){
            input = 4;//标记用户长度输入长度错误,即不合法
        }

        else if(aim_ids.length() == 4){//防止string越界
            for(int i = 0; i < 4; i++){
                if(aim_ids[i] < '0' || aim_ids[i] > '9'){
                    input = 4;//标记用户长度输入长度错误,即不合法
                }
            }
        }

        switch(input){
            case 2 :
                std::cout<<"未输入学号，请重新输入所有内容。";
                break;
            case 4 :
                std::cout<<"输入的学号不合法，输入的学号应为纯数字的4位数\n";
                std::cout<<"请重新输入所有内容。";
                break;
        }

        if(input != 1){
            std::cout<<"\n按下回车来继续进行。";
            std::cin.ignore(1000, '\n');
            p = head -> next;//重置指针，可以再次遍历链表
            continue;
        }

        for(int i = 0; i < n && (p != nullptr); i++){//防止*p为空指针，造成程序崩溃
            if((p -> ids).compare(aim_ids) == 0)
                return p;
            p = p -> next;
        }

    }
    return p;
}