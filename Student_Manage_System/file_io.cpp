#include "globals.h"
#include <iostream>
#include <string>
#include <fstream>

//==F13(保存文件)==
void saveToFile(const std::string &filename){
    if(!check_head())
        return;

    std::ofstream outfile;//定义流对象，类似于int a;
    outfile.open(filename);//filename取Student_data.txt
    //关联写入文件，不存在便创建Student_data.txt,若存在则会清空文件
    
    
    student *p = head -> next;
    outfile <<"学号\t|姓名\t|语文\t|数学\t|英语\t|总分\t|平均分";
    for(int i = 0; i < n; i++, p = p -> next){
        outfile <<std::endl <<p -> ids <<"\t|" <<p -> names <<"\t|" <<p -> chinese <<"\t|";
        outfile <<p -> math <<"\t|" <<p -> english <<"\t|" << p -> total <<"\t|" <<p -> avg;
    }

    outfile.close();//关闭文件

    std::cout<<"文件保存已经完成。";
    std::cout<<"\n按回车回到主菜单";
    std::cin.ignore(1000, '\n');
    std::cout<<std::endl;
}

//==F14(从文件加载)==
void loadFromFile(const std::string &filename){
    std::ifstream loadfile(filename);

    if(!loadfile.is_open()){//is_open检测是否打开成功
        std::cout<<"打开失败。";
        std::cout<<"\n按回车回到主菜单";
        std::cin.ignore(1000, '\n');
        std::cout<<std::endl;
        return;
    }


    int num_person = 0;//记录文件读取到的人数
    student *begin , *end;
    end = new student;
    end -> next = nullptr;
    begin = end;
    //定义文件中的开头与结尾

    std::string line;
    getline(loadfile, line);//先读取第一行的标识
    while(getline(loadfile, line)){
        num_person++;
        student *p = new student;
        p -> next = nullptr;
        end -> next = p;
        end = p;

        std::string ids_name[2] = {}, str_grade = {};
        int l = 0, times = 0;//定义左边界和次数
        for(size_t r; (r = line.find('|')) != std::string::npos;){
            if(times < 2){
                ids_name[times].assign(line, l, r - l - 1);
                //先清空ids_name[times]中的内容，从line的第l位开始，将长度为(r-l-1)位的内容添加进去
                times++;

                line.erase(r, 1);//从第r位开始，删除1个字符
                l = r;//位移到下一个内容的开头
            }
            else{//times>=2
                times++;
                if(times == 5){
                    str_grade.assign(line, l, r - l - 1);//防止结尾位'\t'
                    break;
                }
                line.erase(r, 1);
            }
        }

        p -> ids = ids_name[0];
        p -> names = ids_name[1];

        int grade[3] = {0};
        for(int i = str_grade.length() - 1, multiple = 1, j = 2; i >= 0; i--){
            if(str_grade[i] != '\t'){
                grade[j] += multiple * (str_grade[i] - '0');
                multiple *= 10;
            }
            else{
                multiple = 1;
                j--;
            }
        }

        p -> chinese = grade[0];
        p -> math = grade[1];
        p -> english = grade[2];

        for(int i = 0; i < 3; i++){
            p -> total += grade[i];
        }
        p -> avg = 1.0 * (p -> total)/3;
    }

    n += num_person;
    tail -> next = begin -> next;
    tail = end;

    delete begin;//清除该空间的头结点

    loadfile.close();

    std::cout<<"已将学生信息保存到文件test_data.txt\n";
    std::cout<<"按回车返回主菜单";
    std::cin.ignore(1000, '\n');
    std::cout<<std::endl;
}