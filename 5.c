#include<stdio.h>
#define N 900  //最大输入学生数
struct student
{
	int ID;   //学号
	char name[60];   //姓名
	int gs;   //高数成绩
	int dw;  //大学物理成绩
	int yy;   //英语成绩
	int hx;  //化学成绩
	int jsj;   //计算机成绩
}stu[N],stusort;
int M=0;   //M为全局变量，用于存放当前学生人数
int choose_num;  //choose_num为全局变量
void welcome();//欢迎界面函数声明
void menu();//菜单界面函数声明
void input_message();   //录入函数声明
void add_message();   //添加函数声明
void del_message();   //删除函数声明
void change_message();   //修改函数声明
int find_message();   //查询函数声明
void display_message();  //显示全部函数声明
void ID_order();   //按学号排序函数声明
void score_order();  //按总成绩排序函数声明
 
int main()   //主函数
{
	welcome();  //调用欢迎界面
	do
	{menu();  //调用菜单
 	scanf("%d",&choose_num);
	if(choose_num==1) input_message();  //调用录入函数
	else if(choose_num==2) add_message();  //调用添加函数
	else if(choose_num==3) del_message();  //调用删除函数
	else if(choose_num==4)change_message();  //调用修改函数
	else if(choose_num==5)find_message();  //调用查询函数
	else if(choose_num==6) display_message();  //调用显示全部函数
	else if(choose_num==7)ID_order();  //调用按学号排序函数
	else if(choose_num==8)score_order();   //调用按总成绩排序函数
	else if(choose_num==0) break;   //输入0，退出程序
	else printf("请输入正确的数字\n");}
	while(1);
	printf("退出程序");
	return 0;
}
 ///////////////////////////////////欢迎界面函数/////////////////////////////////////////
 
void welcome()
{
	printf("        ********            ********\n");
	printf("    ****************    ****************\n");	
	printf(" ******************************************\n");
	printf("********************************************\n");
	printf("****      欢迎进入学生成绩管理系统      ****\n");
	printf("  ****************************************\n");
	printf("    ************************************\n");
	printf("      ********************************\n");
	printf("        ****************************\n");
	printf("          ************************\n");
	printf("            ********************\n");
	printf("              ****************\n");
	printf("                ************\n");
	printf("                  ********\n");	
	printf("                    ****\n");
}
 
///////////////////////////////////选择菜单函数////////////////////////////////////////
 
void menu()
{
	printf("******************************************\n");
	printf("1.录入\n");	
	printf("2.添加\n");
	printf("3.删除\n");
	printf("4.修改\n");
	printf("5.查询\n");
	printf("6.显示全部学生信息\n");
	printf("7.按学号排序\n");
	printf("8.按总成绩排序\n");
	printf("0.退出\n");
	printf("******************************************\n");
}
 
////////////////////////////录入函数///////////////////////////////////////////////
 void input_message()
{int i;
printf("请问要输入几位学生的信息？");
scanf("%d",&M);
for(i=0;i<M;i++)
{
printf("请输入第%d位学生的学号：",i+1);
scanf("%d",&stu[i].ID);
printf("请输入第%d位学生的姓名：",i+1);
scanf("%s",stu[i].name);
printf("请输入第%d位学生的高数成绩：",i+1);
scanf("%d",&stu[i].gs);
printf("请输入第%d位学生的大学物理成绩：",i+1);
scanf("%d",&stu[i].dw);
printf("请输入第%d位学生的英语成绩：",i+1);
scanf("%d",&stu[i].yy);
printf("请输入第%d位学生的化学成绩：",i+1);
scanf("%d",&stu[i].hx);
printf("请输入第%d位学生的计算机成绩：",i+1);
scanf("%d",&stu[i].jsj);
}

}
////////////////////////////添加函数///////////////////////////////////////////////
 
void add_message() //完成添加功能，每次添加一个学生信息
{
    printf("请输入要添加的学号：");
    scanf("%d",&stu[M].ID);
    printf("请输入要添加的姓名：");
    scanf("%s",stu[M].name);
    printf("请输入要添加的高数成绩：");
    scanf("%d",&stu[M].gs);
    printf("请输入要添加的大学物理成绩：");
    scanf("%d",&stu[M].dw);
    printf("请输入要添加的英语成绩：");
    scanf("%d",&stu[M].yy);
    printf("请输入要添加的化学成绩：");
    scanf("%d",&stu[M].hx);
    printf("请输入要添加的计算机成绩：");
    scanf("%d",&stu[M].jsj);
    M++;
}
////////////////////////////删除函数///////////////////////////////////////////////
void del_message()  //每次删除一个学生信息
{	
    int i,j;
    printf("请输入要删除的学号：");
    scanf("%d",&stusort.ID);
    for(i=0;i<M;i++)
    {
        if(stu[i].ID==stusort.ID)
        {
            for(j=i;j<M-1;j++)
            {
                stu[j]=stu[j+1];
            }
            M--;
            printf("删除成功！\n");
            break;
        } 
    }
}
////////////////////////////修改函数///////////////////////////////////////////////
void change_message()  //先查询学生信息，再完成修改功能，每次修改一个学生信息，
{
	int id, found = 0;
    printf("请输入要修改的学号：");
    scanf("%d", &id);
    for (int i = 0; i < M; i++) {
        if (stu[i].ID == id) {
            printf("当前信息：%d %s\n", stu[i].ID, stu[i].name);
            printf("请输入新姓名：");
            scanf("%59s", stu[i].name);
            printf("请输入新的高数、物理、英语、化学、计算机成绩（空格分隔）：");
            scanf("%d %d %d %d %d", &stu[i].gs, &stu[i].dw, &stu[i].yy, &stu[i].hx, &stu[i].jsj);
            printf("修改成功！\n");
            found = 1;
            break;
        }
    }
    if (!found) {
        printf("未找到学号为 %d 的学生！\n", id);
    }
}
////////////////////////////显示全部函数///////////////////////////////////////////////
void display_message()  //显示全部学生信息
{/*该函数留给学生自己完成*/
	
    int i;
    for(i=0;i<M;i++)
    {
        printf("%d %s %d %d %d %d %d\n",stu[i].ID,stu[i].name,stu[i].gs,stu[i].dw,stu[i].yy,stu[i].hx,stu[i].jsj);
    }
}
////////////////////////////查询函数///////////////////////////////////////////////
int find_message()  
{
    int id;
    printf("请输入要查询的学号：");
    scanf("%d", &id);
    for (int i = 0; i < M; i++) {
        if (stu[i].ID == id) {
            printf("学号\t姓名\t高数\t物理\t英语\t化学\t计算机\n");
            printf("%d\t%s\t%d\t%d\t%d\t%d\t%d\n",
                   stu[i].ID, stu[i].name,
                   stu[i].gs, stu[i].dw, stu[i].yy, stu[i].hx, stu[i].jsj);
            break;
        }
    }

}
////////////////////////////按学号排序函数///////////////////////////////////////////////
void ID_order()
{
    int i,j;
    struct student temp;
    for(i=0;i<M-1;i++)
    {
        for(j=0;j<M-1-i;j++)
        {
            if(stu[j].ID>stu[j+1].ID)
            {
                temp=stu[j];
                stu[j]=stu[j+1];
                stu[j+1]=temp;
            }
        }
    }
}
////////////////////////////按总分排序函数///////////////////////////////////////////////
void score_order()  //  按总分对学生成绩由高到低进行排序
{ 
    int i,j;
    for(i=0;i<M-1;i++)
    {
        for(j=0;j<M-1-i;j++)
        {
            if( stu[j].gs+stu[j].dw+stu[j].yy+stu[j].hx+stu[j].jsj<stu[j+1].gs+stu[j+1].dw+stu[j+1].yy+stu[j+1].hx+stu[j+1].jsj){
                stusort=stu[j];
                stu[j]=stu[j+1];
                stu[j+1]=stusort;
            }
        }
    }
 
}
