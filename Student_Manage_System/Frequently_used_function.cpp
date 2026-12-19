#include "globals.h"
#include <iostream>

//==F15(学号搜寻)==，主要用于F4-6、F11
student* search_ids(student *p, int choice){
    std::string str[15] = {};
    str[4] = "查找";
    str[5] = "修改";
    str[6] = "删除";
    str[11] = "来使头英文名字大写";
    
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


//==F16(成绩合法性)==, 主要用于F2、F5
void grade_valid(int grade[]){
    std::string str;
    getline(std::cin, str);//此时不需要加ignore,因为getline会吞掉最后一个\n

    int multiplier = 1;
    int times = 0;//记录成绩间的空格个数

    int len = static_cast<int>(str.length());//获取从语文到英语的总成绩的长度
    for(int i = len - 1, j = 3; i >= 0 && j >= 1; i--){
        if(str[i] >= '0' && str[i] <= '9'){
            grade[j] += (str[i] - '0') * multiplier;
            multiplier *= 10;
        }
        else if(str[i] == ' '){
            if(grade[j] < 0 || grade[j] > 100){//检测成绩输入是否合法
                grade [0] = -1;
                return;
            }

            multiplier = 1;
            j--;
            times++;

            if(times > 2){//超过2个空格说明在成绩这一块用户输入没有按照规则输入
                grade[0] = -1;
                return;
            }
        }
        else{
            grade[0] = -1;
            return;
        }
    }
}

//==F17(检测是否含有学生信息)==，主要用于F3-F11、F13
bool check_head(){
    if((head -> next) == nullptr){//检测是否有学生信息
        std::cout<<"现在系统中无存储任何学生信息。\n";
        std::cout<<"按回车返回主菜单";
        std::cin.ignore(1000, '\n');
        std::cout<<std::endl;
        return 0;//0表示head的next指向nullptr，即没有学生信息
    }

    return 1;
}

//==F18(链表归并排序)==，主要用于F8
student* link_merged(int left, int right, student *p_left){
    if(left >= right)//左边界大于有边界，此时最多只有一个元素
        return p_left;
    
    int middle = (left + right)/2;
    student *p_right = p_left;
    for(int i = left; i <= middle && ((p_right -> next) != nullptr); i++){
        if(i == middle){
            student *point = p_right -> next;
            p_right -> next = nullptr;
            p_right = point;
            continue;//避免p_right在最后的一步变成nullptr
        }
        p_right = p_right -> next;
    }
    //找到(middle+1)对应的节点，即找到了右边子数列的开头
    
    p_left = link_merged(left, middle, p_left);
    p_right = link_merged(middle + 1, right, p_right);

    int l = left, r = middle + 1;
    student *begin;
    if((p_left -> total) < (p_right -> total)){
        begin = p_right;
        r++;
        p_right = p_right -> next;
    }
    else{
        begin = p_left;
        l++;
        p_left = p_left -> next;
    }
    student *p = begin;

    while(l <= r){
        if(l <= middle && r <= right){
            if((p_left -> total) >= (p_right -> total)){//'='保证稳定性
                p -> next = p_left;
                p_left = p_left -> next;
                l++;
            }
            else{//左边大于右边时
                p -> next = p_right;
                p_right = p_right -> next;
                r++;
            }
            p = p -> next;
        }
        else if(r <= right){
            p -> next = p_right;
            break;
        }
        else if(l <= middle){
            p -> next = p_left;
            break;
        }
    }

    return begin;
}

//==F19(释放空间)==
void delete_linked_list(){
    student *p = head;
    for(int i = 0; i <= n; i++){
        p = head -> next;
        delete head;
        head = p;
    }
}