#include "globals.h"
#include <iostream>

//==F11(姓名处理)==


//==F12(学号检验)==
void ids_check(std::string name, int *input){
    if(name.empty() || (name.find_first_not_of("\t\n\r\f\v") == std::string::npos)){
        //后面的判断是否只包含了不会显示的字符
        *input = 2;//标记用户未输入学号
        return;
    }

    else if(name.length() != 4){
        *input = 4;//标记用户长度输入长度错误,即不合法
        return;
    }

    else if(name.length() == 4){//防止string越界
        for(int i = 0; i < 4; i++){
            if(name[i] < '0' || name[i] > '9'){
                *input = 4;//标记用户长度输入长度错误,即不合法
            }
        }
    }

    student *p = head -> next;//头结点没有存数据
    for(int i = 0; i < n; i++){//for循环更加简洁明了
        if(name.compare(p -> ids) == 0){
            *input = 3;//标记用户输入的学号与已知的重复
            break;
        }
        p = p -> next;
    }
}