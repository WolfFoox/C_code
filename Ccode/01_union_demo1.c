//#include<stdio.h>
//#include<string.h>
//#include<stdlib.h>
//#include<time.h>
//
//typedef union moneyType {
//	int moneyi;
//	double moneyd;
//	char moneystr[100];
//}MT;
//
//int main() {
//	MT money;
//	money.moneyi = 100;
//	printf("%d\n", money.moneyi);
//
//	money.moneyd = 99.9;
//	printf("%.2lf\n", money.moneyd);
//
//	strcpy(money.moneystr, "100Íò");
//	printf("%s\n", money.moneystr);
//
//	printf("%p\n", &(money.moneyi));
//	printf("%p\n", &(money.moneyd));
//	printf("%p\n", &(money.moneystr));
//
//	printf("%zu\n", sizeof(money.moneyi));
//	printf("%zu\n", sizeof(money.moneyd));
//	printf("%zu\n", sizeof(money.moneystr));
//	printf("%zu\n", sizeof(money));
//
//	return 0;
//}