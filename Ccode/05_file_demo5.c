#include<stdio.h>
#include<stdlib.h>

int main() {
	FILE* file1 = fopen("C:\\Users\\14219\\Desktop\\个人使命宣言.docx", "rb");
	char arr[1024];
	int n;
	FILE* file2 = fopen("个人使命宣言.docx", "wb");

	while ((n = fread(arr, 1, 1024, file1)) != 0) {
		fwrite(arr, 1, n, file2);
	}

	fclose(file1);
	fclose(file2);
	return 0;
}