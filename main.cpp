#include <stdio.h>
#include <stdlib.h>
#define SIZE 1024
int main(int argc, char** argv) {
char* str = (char*)malloc(sizeof(char) * SIZE);
<<<<<<< HEAD
printf("Ââåäèòå ñâî¸ èìÿ: \n");
scanf("%s", str);
printf("Ïðèâåò, %s", str);
=======
printf("‚¢¥¤¨â¥ á¢®ñ ¨¬ï:\n");
str = gets(str);
printf("à¨¢¥â, %s", str);
>>>>>>> main
return 0;
}