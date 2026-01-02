//#include<stdio.h>
//#include<stdlib.h>
//
///*
//* 打开
//	fopen
//  读取
//	fgeta
//	fgets
//	fread
//  写入
//	fputc
//	fputs
//	fwrite
//  关闭
//	fclose
//*/
//
//int main() {
//	char path[] = "F:\\document\\personal\\codepractice\\Ccode\\b.txt";
//	FILE* file = fopen(path, "w");
//
//	int c = 97;
//	int c2 = fputc(c, file);
//	printf("%c ", c2);
//
//	char* str = "你好你好";
//	int c3 = fputs(str, file);
//	printf("%d ", c3);
//
//	char str2[] = { 97,98,99,100,101 };
//	int n = fwrite(str2, 1, 5, file);
//	printf("%d", n);
//
//
//
//	fclose(file);
//	return 0;
//
//
//}