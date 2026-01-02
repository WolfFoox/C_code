//#include<stdio.h>
//#include<stdlib.h>
//
///*
//	malloc 申请连续空间
//	calloc 申请连续空间并初始化
//	realloc 修改空间大小
//	free   释放空间
//*/
//
//int main() {
//	int* p = malloc(10 * sizeof(int));
//	//int* p = calloc(10, sizeof(int));
//
//	printf("%p\n", p);
//
//	for (int i = 0; i < 10; i++)
//	{
//		//*(p + i) = (i + 1) * 10;
//		p[i] = (i + 1) * 10;
//		//i[p] = (i + 1) * 10;
//	}
//
//	for (int i = 0; i < 20; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	printf("\n");
//	int* pp = p;
//	free(p);
//	printf("%p\n", p);
//	printf("释放空间后再进行遍历\n");
//	for (int i = 0; i < 20; i++)
//	{
//		printf("%d ", *(pp + i));
//	}
//	return 0;
//}