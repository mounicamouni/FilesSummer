//#define _CRT_SECURE_NO_WARNINGS
//#include <stddef.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include<conio.h>
//#include<malloc.h>
//#include<string.h>
//
//int main(){
//	//printf("vbujj");
//	
//
//	FILE *fp = fopen("sample.txt", "r+");
//	char c,buff[255];
//	/*while ((c = fgetc(fp)) != EOF)
//	{
//		if (c == '\n')
//		{
//			fseek(fp, -1, SEEK_CUR);
//			fputc('==', fp);
//		}
//	}
//	
//*/
//	char *p;
//	p=fgets(buff, 255, (FILE*)fp);
//	printf("%d  ",*fp);
//	fseek(fp, -2, SEEK_CUR);
//	printf("%d  ", SEEK_CUR);
//	fputs("misss\n", fp);
//	printf("%d  ", *fp);
//	//fseek(fp, , SEEK_SET);
//	fseek(fp, 0, SEEK_CUR);
//	/*while ((fgets(buff, 255, (FILE*)fp)) != NULL){
//		printf("%s", buff);
//	}*/
//	
//	_getch();
//	return 0;
//}