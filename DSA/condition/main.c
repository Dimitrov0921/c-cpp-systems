#include <stdio.h>

void condition1(void);
void condition2(void);
void condition3(void);
void switchcondition(void);
void condition4(void);
void condition5(void);
void ternary(void);
void ternary2(void);

int main(void){
  condition1();
  condition2();
  condition3();
  switchcondition();
  condition4();
  condition5();
  ternary();
  ternary2();
  return 0;
}

void condition1(void){
  int x = 9;
  if (x > 0){
    printf("x is positive!\n");
  }
}

void condition2(void){
  int x=8;
  if(x > 0){
    printf("x is positive again\n");
  } else{
    printf("x is negative\n");
  }
}

void condition3(void){
  int x = 0;
  if(x > 0){
    printf("condition 3 x is positive\n");
  } else if(x < 0){
    printf("x is negative\n");
  }else{
    printf("condition 3 is functioning fine\n");
  }
}

void switchcondition(void){
  int day = 3;
  switch(day){
    case 1:
      printf("monday\n");
      break;
    case 2:
      printf("tuesday\n");
      break;
    case 3:
      printf("wednesday\n");
      break;
    default:
      printf("invalid\n");
  }
}
void condition4(void){
  const int x = 10;
  const int y = 29;
  switch(x + y){
    case 39:
      printf("shi is working af!\n");
      break;
    default: 
      printf("asd");
  }
}
void condition5 (void){
  char something = 'f';
  switch(something){
    case 'a':
      printf("congrats\n");
      break;
    case 'f':
      printf("same you again Dima\n");
      break;
    default:
      printf("asd");
  }
}
void ternary(void){
  int x = 10;
  printf(x > 0 ? "x is positive at last\n" : "x is negative\n");
}

void ternary2(void){
  int y = 123;
  printf(y < 0 ? "working for last\n" : (y == 123 ? "perfectly functioning!\n": "maybe not ?\n"));
}











