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
//	int* pp = realloc(p, 20);
//	printf("%p\n", pp);
//	for (int i = 0; i < 20; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	free(pp);
//	printf("\n释放修改大小后的内存\n");
//	for (int i = 0; i < 20; i++)
//	{
//		printf("%d ", *(p + i));
//	}
//	return 0;
//}