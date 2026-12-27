#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define NAME_LEN 20

typedef struct Student{
	int id;
	char name[NAME_LEN];
	float score;
	struct Student *next; 
}Student;

typedef struct{
	Student *head;
	Student *tail;
	int count;
}StudentList;

static void init_list(StudentList *list)
{
	list->head=NULL;
	list->tail=NULL;
	list->count=0;
}

/* 【补完】以下实现学生信息的增、删、改、查及链表内存释放。 */
static Student *find_student(StudentList *list,int id)
{
	Student *current=list->head;
	while(current!=NULL){
		if(current->id==id){
			return current;
		}
		current=current->next;
	}
	return NULL;
}

static int add_student(StudentList *list,int id,const char *name,float score)
{
	if(find_student(list,id)!=NULL){
		return 2;
	}
	Student *student=(Student *)malloc(sizeof(Student));
	if(student==NULL){
		return 0;
	}
	student->id=id;
	strncpy(student->name,name,NAME_LEN-1);
	student->name[NAME_LEN-1]='\0';
	student->score=score;
	student->next=NULL;
	if(list->tail==NULL){
		list->head=student;
		list->tail=student;
	}else{
		list->tail->next=student;
		list->tail=student;
	}
	list->count++;
	return 1;
}

static int remove_student(StudentList *list,int id)
{
	Student *previous=NULL;
	Student *current=list->head;
	while(current!=NULL&&current->id!=id){
		previous=current;
		current=current->next;
	}
	if(current==NULL){
		return 0;
	}
	if(previous==NULL){
		list->head=current->next;
	}else{
		previous->next=current->next;
	}
	if(list->tail==current){
		list->tail=previous;
	}
	free(current);
	list->count--;
	return 1;
}

static void print_student(const Student *student)
{
	printf("%d\t%s\t%.2f\n",student->id,student->name,student->score);
}

static void print_all_students(const StudentList *list)
{
	if(list->count==0){
		printf("暂无学生信息。\n");
		return;
	}
	printf("学号\t姓名\t成绩\n");
	Student *current=list->head;
	while(current!=NULL){
		print_student(current);
		current=current->next;
	}
	printf("共 %d 名学生。\n",list->count);
}

static void destroy_list(StudentList *list)
{
	Student *current=list->head;
	while(current!=NULL){
		Student *next=current->next;
		free(current);
		current=next;
	}
	init_list(list);
}

static void discard_line(void)
{
	int ch;
	while((ch=getchar())!='\n'&&ch!=EOF){
	}
}

static int read_int(int *value)
{
	if(scanf("%d",value)==1){
		return 1;
	}
	discard_line();
	return 0;
}

static int read_float(float *value)
{
	if(scanf("%f",value)==1){
		return 1;
	}
	discard_line();
	return 0;
}

static void print_menu(void)
{
	printf("\n===== 学生管理系统 =====\n");
	printf("1. 添加学生\n");
	printf("2. 显示全部学生\n");
	printf("3. 按学号查找\n");
	printf("4. 修改学生信息\n");
	printf("5. 删除学生\n");
	printf("0. 退出\n");
	printf("请选择：");
}

int main()
{
	StudentList list;
	init_list(&list);
	int running=1;
	while(running){
		print_menu();
		int choice;
		if(!read_int(&choice)){
			if(feof(stdin)){
				break;
			}
			printf("输入无效，请输入菜单编号。\n");
			continue;
		}
		if(choice==0){
			break;
		}
		if(choice==1){
			int id;
			float score;
			char name[NAME_LEN];
			printf("请输入学号：");
			if(!read_int(&id)){
				printf("学号输入无效。\n");
				continue;
			}
			printf("请输入姓名和成绩：");
			if(scanf("%19s",name)!=1||!read_float(&score)){
				if(feof(stdin)){
					break;
				}
				printf("姓名或成绩输入无效。\n");
				continue;
			}
			int result=add_student(&list,id,name,score);
			if(result==1){
				printf("添加成功。\n");
			}else if(result==2){
				printf("添加失败：学号已存在。\n");
			}else{
				printf("添加失败：内存不足。\n");
			}
		}else if(choice==2){
			print_all_students(&list);
		}else if(choice==3){
			int id;
			printf("请输入要查找的学号：");
			if(!read_int(&id)){
				printf("学号输入无效。\n");
				continue;
			}
			Student *student=find_student(&list,id);
			if(student==NULL){
				printf("未找到该学生。\n");
			}else{
				printf("学号\t姓名\t成绩\n");
				print_student(student);
			}
		}else if(choice==4){
			int id;
			printf("请输入要修改的学号：");
			if(!read_int(&id)){
				printf("学号输入无效。\n");
				continue;
			}
			Student *student=find_student(&list,id);
			if(student==NULL){
				printf("未找到该学生。\n");
				continue;
			}
			char name[NAME_LEN];
			float score;
			printf("请输入新的姓名和成绩：");
			if(scanf("%19s",name)!=1||!read_float(&score)){
				if(feof(stdin)){
					break;
				}
				printf("姓名或成绩输入无效。\n");
				continue;
			}
			strncpy(student->name,name,NAME_LEN-1);
			student->name[NAME_LEN-1]='\0';
			student->score=score;
			printf("修改成功。\n");
		}else if(choice==5){
			int id;
			printf("请输入要删除的学号：");
			if(!read_int(&id)){
				printf("学号输入无效。\n");
				continue;
			}
			if(remove_student(&list,id)){
				printf("删除成功。\n");
			}else{
				printf("未找到该学生。\n");
			}
		}else{
			printf("无效的菜单编号。\n");
		}
	}
	destroy_list(&list);
	return 0;
}
