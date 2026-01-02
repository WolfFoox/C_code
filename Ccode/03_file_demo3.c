//#include<stdio.h>
//#include<stdlib.h>
//
///*
//	fopen
//
//	fgeta
//	fgets
//	fread
//
//	fclose
//*/
//
//int main() {
//	char path[] = "F:\\document\\personal\\codepractice\\Ccode\\a.txt";
//	FILE* file = fopen(path, "r");
//
//	char line[1024];
//	int n;
//
//	while ((n = fread(line, 1, 1024, file))) {
//		for (int i = 0; i < n; i++)
//		{
//			printf("%c", line[i]);
//		}
//	}
//
//
//
//	fclose(file);
//	return 0;
//
//
//}