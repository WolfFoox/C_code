//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//#include<time.h>
//
//typedef struct Spot {
//	char name[100];
//	int count;
//}S;
//
//int main() {
//	S Sarr[4] = { {"A",0},{"B",0} ,{"C",0} ,{"D",0} };
//	srand(time(NULL));
//	for (int i = 0; i < 80; i++)
//	{
//		int choose = rand() % 4;
//		Sarr[choose].count++;
//	}
//	int Maxindex = 0;
//	for (int i = 1; i < 4; i++)
//	{
//		if (Sarr[Maxindex].count < Sarr[i].count) {
//			Maxindex = i;
//		}
//	}
//	printf("选中的景点为%s,票数为%d\n", Sarr[Maxindex].name, Sarr[Maxindex].count);
//	printf("票数统计如下：\n");
//	for (int i = 0; i < 4; i++)
//	{
//		printf("%s %d\n", Sarr[i].name, Sarr[i].count);
//	}
//
//	return 0;
//}