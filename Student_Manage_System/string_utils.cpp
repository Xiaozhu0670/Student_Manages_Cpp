#include "globals.h"
#include <string>
#include <iostream>

//==F11(姓名处理)==
void Upper_Case(){
    if(!check_head())
        return;

    student *p = head -> next;
    p = search_ids(p, 11);

    if(p == nullptr){//将判断语句放在外面，防止形成野指针
        std::cout<<"未找到该学号的学生,";
        std::cout<<"按回车返回主菜单";
        std::cin.ignore(1000, '\n');
        std::cout<<std::endl;
        return;
    }

    std::string name = p -> names;
    if(name[0] >= 'a' && name[0] <= 'z'){
        name[0] -= 32;
        p -> names = name;
        std::cout<<"名字开头已经转换为大写字母。";
    }
    else if(name[0] >= 'A' && name[0] <= 'Z'){
        std::cout<<"名字开头原本就是大写字母。";
    }
    else{
        std::cout<<"名字开头不是英文字母。";
    }

    std::cout<<"按回车返回主菜单";
    std::cin.ignore(1000, '\n');
    std::cout<<std::endl;
}

//==F12(学号检验)==
void ids_check(std::string ids, int *input){
    if(ids.empty() || (ids.find_first_not_of("\t\n\r\f\v") == std::string::npos)){
        //后面的判断是否只包含了不会显示的字符
        *input = 2;//标记用户未输入学号
        return;
    }

    else if(ids.length() != 4){
        *input = 4;//标记用户长度输入长度错误,即不合法
        return;
    }

    else if(ids.length() == 4){//防止string越界
        for(int i = 0; i < 4; i++){
            if(ids[i] < '0' || ids[i] > '9'){
                *input = 4;//标记用户长度输入长度错误,即不合法
            }
        }
    }

    student *p = head -> next;//头结点没有存数据
    for(int i = 0; i < n; i++){//for循环更加简洁明了
        if(ids.compare(p -> ids) == 0){
            *input = 3;//标记用户输入的学号与已知的重复
            break;
        }
        p = p -> next;
    }
}