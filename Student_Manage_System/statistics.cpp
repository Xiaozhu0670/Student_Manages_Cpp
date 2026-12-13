#include "globals.h"
#include <iostream>
#include <string>

//==F7(单科统计)==
void statBySubject(){
    if(!check_head())
        return;

    student *p = head -> next;
    int grade[3][2] = {0};
    //第一行是chinese，第二行是math
    //每行从左往右分别是max，min
    double average[3] = {0};

    grade[0][0] = grade[0][1] = p -> chinese;
    grade[1][0] = grade[1][1] = p -> math;
    grade[2][0] = grade[2][1] = p -> english;

    for(int i = 1; i <= n; i++){//从1开始，保证avg有数字
        if((p -> chinese) > grade[0][0]){
            grade[0][0] = p -> chinese;
        }
        else if((p -> chinese) < grade[0][1]){
            grade[0][1] = p -> chinese;
        }

        if((p -> math) > grade[1][0]){
            grade[1][0] = p -> math;
        }
        else if((p -> math) < grade[1][1]){
            grade[1][1] = p -> math;
        }

        if((p -> english) > grade[2][0]){
            grade[2][0] = p -> english;
        }
        else if((p -> english) < grade[2][1]){
            grade[2][1] = p -> english;
        }

        average[0] += p -> chinese;//先加后除
        average[1] += p -> math;
        average[2] += p -> english;

        p = p -> next;
    }

    for(int i = 0; i < 3; i++){
        average[i] = 1.0 * average[i]/n;
    }

    std::cout<<"\n";
    std::cout<<"科目\t|最高分\t|最低分\t|平均分" <<std::endl;
    std::string str[3] = {"语文","数学","英语"};

    for(int i = 0; i < 3; i++){
        std::cout<<str[i] <<"\t|" <<grade[i][0] <<"\t|" <<grade[i][1] <<"\t|";
        std::cout<<average[i] <<std::endl;
    }

    std::cout<<"各科的最高分、最低分、平均分已输出";
    std::cout<<"\n按回车回到主菜单";
    std::cin.ignore(1000, '\n');
    std::cout<<std::endl;
}

//==F8(总分排序)==
void sortByTotal(){
    if(!check_head())
        return;

    student *p = head -> next;
    p = link_merged(1, n, p);
    head -> next = p;

    for(int i = 0; i < n; i++){//从0开始，才可以让if有检测机会
        if(p -> next == nullptr){
            tail = p;//同步首尾
            break;
        }
        p = p -> next;
    }

    merge_sort_confirmed = true;

    std::cout<<"已经完成按总分排序。";
    std::cout<<"\n按回车回到主菜单";
    std::cin.ignore(1000, '\n');
    std::cout<<std::endl;
}

//==F9(排名输出)==
void printRank(){
    if(!check_head())
        return;

    if(!merge_sort_confirmed){//未排序的时候，自动按排序
        std::cout<<"尚未按总分排序，请先在主菜单选择总分排序";
        std::cout<<"\n按回车回到主菜单";
        std::cin.ignore(1000, '\n');
        std::cout<<std::endl;
        return;
    }

    student *p = head -> next;
    std::cout<<"名次\t|学号\t|姓名\t|总分" <<std::endl;
    for(int i = 1; i <= n; i++){
        std::cout<<i <<"\t|" <<p -> ids <<"\t|" <<p -> names <<"\t|" <<p -> total;
        std::cout<<std::endl;

        p = p -> next;
    }

    std::cout<<"排名已完全展示";
    std::cout<<"\n按回车回到主菜单";
    std::cin.ignore(1000, '\n');
    std::cout<<std::endl;
}

//==F10(分段统计)==
void statBySegment(){
    if(!check_head())
        return;

    int score[3][4] = {0};
    student *p = head -> next;
    for(int i = 1; i <= n; i++){
        if((p -> chinese) >= 90)
            score[0][0]++;
        else if((p -> chinese) >= 80 && (p -> chinese) < 90)
            score[0][1]++;
        else if((p -> chinese) >= 60 && (p -> chinese) < 80)
            score[0][2]++;
        else if((p -> chinese) < 60)
            score[0][3]++;
        
        if((p -> math) >= 90)
            score[1][0]++;
        else if((p -> math) >= 80 && (p -> math) < 90)
            score[1][1]++;
        else if((p -> math) >= 60 && (p -> math) < 80)
            score[1][2]++;
        else    if((p -> math) < 60)
            score[1][3]++;
        
        if((p -> english) >= 90)
            score[2][0]++;
        else if((p -> english) >= 80 && (p -> english) < 90)
            score[2][1]++;
        else if((p -> english) >= 60 && (p -> english) < 80)
            score[2][2]++;
        else if((p -> english) < 60)
            score[2][3]++;
        
        p = p -> next;
    }

    std::cout<<"分数段\t\t|语文\t|数学\t|英语\n";
    std::string str[4] = {"[90,100)\t|", "[80,90)\t\t|", "[60,80)\t\t|", "[0,60)\t\t|"};
    for(int i = 0; i < 4 ; i++){
        std::cout<<str[i] <<score[0][i] <<"\t|" <<score[1][i] <<"\t|";
        std::cout<<score[2][i] <<std::endl;
    }

    std::cout<<"各个分段已统计完成";
    std::cout<<"\n按回车回到主菜单";
    std::cin.ignore(1000, '\n');
    std::cout<<std::endl;
}