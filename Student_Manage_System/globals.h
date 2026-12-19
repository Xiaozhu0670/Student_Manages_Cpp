//Student_Mark_Manage
//globals.h
#ifndef STUDENT_MANAGE_H//识别是否宏定义，保证只执行一次
#define STUDENT_MANAGE_H

#include <string>

//1.======Student_Manage(基础功能)======
//==F1(使用结构体+链表)==
struct student{
    std::string ids {}, names {};
    int chinese {0}, math {0}, english {0}, total {0};
    double avg {0};
    student *next;
};

extern student *head, *tail;//通过extern先告诉编译器有这个变量，然后需要在main.cpp的main函数外再声明，来分配内存地址。
extern int n;//记录人数
extern bool merge_sort_confirmed;//记录是否进行了总分排序

//==F2（录入学生）==
void addStudent();

//==F3（显示全部）==
void showAll();

//==F4（按学号查找）==
void findStudent();

//==F5(按学号修改)==
void modifyStudent();

//==F6(按学号删除)==
void deleteStudent();


//2.======Statistics(统计与排序)======
//==F7(单科统计)==
void statBySubject();

//==F8(总分排序)==
void sortByTotal();

//==F9(排名输出)==
void printRank();

//==F10(分段统计)==
void statBySegment();


//3.======Sring_utils(姓名/学号处理)======
//==F11(姓名处理)==
void Upper_Case();

//==F12(学号检验)==
void ids_check(std::string name, int *input);


//4.======File_io(文件读写)======
//==F13(保存文件)==
void saveToFile(const std::string &filename);

//==F14(从文件加载)==
void loadFromFile(const std::string &filename); 


//5.======常用函数(Frequently_used_functions)======
//==F15(学号搜寻)==,主要用于F4-6、F11
student* search_ids(student *p, int choice);

//==F16(成绩合法性)==,主要用于F2、F5
void grade_valid(int grade[]);

//==F17(检测是否含有学生信息)==,主要用于F3-F11、F13
bool check_head();

//==F18(链表归并排序)==，主要用于F8
student* link_merged(int left, int right, student *p_left);

//==F19(释放空间)==
void delete_linked_list();
#endif