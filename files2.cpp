//#define _CRT_SECURE_NO_WARNINGS
//#include <stddef.h>
//#include <stdio.h>
//#include <stdlib.h>
//#include<conio.h>
//#include<malloc.h>
//#include<string.h>
//#include<math.h>
//
//struct student{
//	char name[100];
//	int *marks;
//};
//
//void storeMarks(student *s, char *buff){
//	int temp = 0,k=0;
//	for (int i = 0; buff[i] != '\0'; i++){
//		if (buff[i] != ',' && buff[i]!='\n'){
//			temp = temp * 10 + (buff[i] - 48);
//		}
//		else{
//			s->marks[k] = temp;
//			k++;
//			temp = 0;
//			
//		}
//	}
//}
//
//void storeSub(char **s, char *buff){
//	int k = 0, j = 0;
//	for (int i = 0; buff[i] != '\0'; i++){
//		if (buff[i] != ','&& buff[i]!='\n'){
//			s[j][k++] = buff[i];
//		}
//		else{
//			s[j][k] = '\0';
//			j++;
//			k = 0;
//		}
//	}
//
//}
//
//
//void storeName(char *s, char *buff){
//	int i;
//	for ( i = 0; buff[i] != '\0'&& buff[i] != '\n'; i++){
//		s[i] = buff[i];
//	}
//	s[i] = '\0';
//
//}
//
//
//int main(){
//	
//	FILE *fp = fopen("SampleFile_StudentsMarksSystem.txt", "r");
//	int count = 0,n;
//	char * buff = (char*)malloc(sizeof(char) * 255);
//	while ((fgets(buff, 255, (FILE*)fp)) != NULL){
//		count++;
//	}
//	count = (count / 2) - 1;
//
//	fclose(fp);
//	fp = fopen("SampleFile_StudentsMarksSystem.txt", "r");
//
//	struct  student **st = (struct student**)malloc(sizeof(struct student*)*(count + 1));
//	
//	fscanf(fp, "%d", &n);
//	
//	printf("%d\n\n", n);
//	
//	for (int i = 0; i < (count+1); i++){
//		st[i] = (struct student*)malloc(sizeof(struct student));
//		st[i]->marks = (int *)malloc(sizeof(int)*(n+10));
//	}
//
//	char  **sub = (char**)malloc(sizeof(char*)*n);
//	for (int i = 0; i < n; i++){
//		sub[i] = (char*)malloc(sizeof(char) * 100);
//	}
//
//	fgets(buff, 255, (FILE*)fp);
//	fgets(buff, 255, (FILE*)fp);
//	//printf("%s",buff);
//	//strore buff in sub array
//	storeSub(sub, buff);
//
//	for (int i = 0; i < n; i++)
//		printf("%s ", sub[i]);
//	printf("\n\n");
//
//
//	int i = 0;
//	while ((fgets(buff, 255, (FILE*)fp) != NULL)){
//		storeName(st[i]->name, buff);
//		fgets(buff, 255, (FILE*)fp);
//		storeMarks(st[i], buff);
//		i++;
//	}
//
//
//	//Testing whether data is properly stored or not
//	for (int x = 0; x < i; x++){
//		printf("%s ", st[x]->name);
//
//		for (int j = 0; j < n; j++){
//			printf("%d ", st[x]->marks[j]);
//		}
//		printf("\n\n");
//	}
//
//
//
//	_getch();
//	return 0;
//}
//
