#include <stdio.h>

int main(void){
  int age;
  float height;
  char grade;
  char name[20];

  printf("Place your value: \n");
  scanf("%d %f %c %s", &age, &height, &grade, name);
  printf("Here's your data: %d %.2f %c %s\n", age, height, grade, name );
  return 0;
}
