//#include<stdio.h>
//#include<string.h>
//
//typedef struct Student {
//	char name[100];
//	int age;
//}S;
//
//void changeinfo(S* p) {
//	printf("从main里接收到的学生信息为：%s,%d\n", (*p).name, (*p).age);
//	printf("请输入修改学生的姓名\n");
//	scanf("%s", (*p).name);
//	printf("请输入修改学生的年龄\n");
//	scanf("%d", &((*p).age));
//	printf("修改后的学生信息为：%s,%d\n", (*p).name, (*p).age);
//}
//
//int main() {
//	S stu = { "aaa",18 };
//	printf("初始的学生信息为：%s,%d\n", stu.name, stu.age);
//	changeinfo(&stu);
//	printf("修改的学生信息为：%s,%d\n", stu.name, stu.age);
//
//	return 0;
//}