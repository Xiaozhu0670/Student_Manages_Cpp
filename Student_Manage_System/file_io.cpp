#include "globals.h"
#include <iostream>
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

}