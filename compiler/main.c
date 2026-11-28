#include <string.h>
#include <stdio.h>









int runner(){
  static int count=0;
  count++;
  return count;
}





static void lolol(void);
void testingout(void);
void saysomething(void);
int sigma(int chad);
int main(void){
  int foo;
  int bar = 11;
  int *pBar = &bar;
  int a = 1, b = 2 , c = 5;
  a = bar + (b * c);
  printf("%d\n", a);
  printf("hello this is testing the pointers in C here's address of bar: %p\n", &bar );
  printf("PBar testing: %p\n", pBar);
  printf("uhh huh C pointers: %d\n", *pBar);
  printf("size of bar:%d\n", sizeof(bar));
  printf("size of pBar:%d\n", sizeof(pBar));

  int numbers[5];
  numbers[0] = 1;
  numbers[1] = 2;
  numbers[2] = 3;
  numbers[3] = 4;
  numbers[4] = 5;
  printf("total of 5 , last item's index is %d\n", numbers[4]);





  char fooo[1][1][3]={
    {'a', 'b', 'c'}
  };
  printf("%c\n", fooo[0][0][2]);


  int cubes[2][2][3] = {
    { // < This outer set of brackets matches the FIRST [2] (Layer 0)
        {1, 2, 3}, // < This matches the SECOND [2] (Row 0)
        {4, 5, 6}  // < This matches the SECOND [2] (Row 1)
    },
    { // <-- This matches the FIRST [2] (Layer 1)
        {7, 8, 9}, // <-- Row 0 in Layer 1
        {10, 11, 12} // <-- Row 1 in Layer 1
    }
};
  printf("%d\n", cubes[1][1][2]);
  printf("%d\n", cubes[0][1][0]);
  
  if (cubes[1][1][2]==12){
    printf("data from cubes equal to %d\n", cubes[1][1][2]);
  }

  int something = 11;
  int somethingelse = 11; 
  if (something > somethingelse){
    printf("if something is greater than something else then its good\n");
  } else if(something==somethingelse){
    printf("well just happens to be a tie!?\n");
  }
  else{
    printf("whatever happens , just happens...\n");
  }

  int ec = 1;
  int ec2 = 2;
  int ec3 = 3;
  if (ec2 > ec && ec2 < ec3){
    printf("2 is greater than 1 , 3 is greater than 2\n");
  } if(ec3 != ec2 || ec > ec2){
    printf("its not equal, and sum shi\n");

  }

  const char * name = "Napoleon Bonaparte";
  printf("i think his name was something like %s\n", name);
  char idont[] = "Mighty Wizard";
  char iguess[]= "Weak Wizard";
  int someg = 123;
  printf("just %d testing it [%s] out is it working %s %s\n",someg, idont, iguess, name);
  printf("%d\n", strlen(name));
  if (strcmp(name, "Napoleon Bonaparte") == 0){
      printf("YUp \n");
  } else{
      printf("nope\n");
  }



  int asd;
  for(asd = 1; asd < 2; asd++){
    printf("%d\n", asd);
  }
  int array[10] = {1, 2, 3, 4, 5, 6, 7,8,9,10};
  int sumarray = 0;
  int sumI;
  for(sumI = 0; sumI<10; sumI++){
    sumarray += array[sumI];
    printf("%d %d\n", sumI, sumarray);
  }
  printf("total is %d %d %d\n", sumI, array, sumarray);


  int asd2 = 0;
  while (1){
    asd2++;
    if(asd2 == 11){
      break;
    }
  printf("oh yes its working lmao %d\n",asd2);
  }


  int asd3 = 0;
  while(asd3 < 10){
    asd3++;
    if (asd3 % 2 == 0){
      continue;
    }
    printf("%d\n", asd3 );
  }
  saysomething();
  printf("its working ig\n");
  
  

  testingout();
  printf("this thing idk whether its working or not %d\n", sigma(1));
  printf("%d\n", runner());
  lolol();
  printf("%d\n", runner());

  int numk = 123;

  int * pointernumk = &numk;
  printf("%d\n", *pointernumk);
  printf("%d %d\n", numk, &numk);






  return 0;
}




void saysomething(void){
  printf("is the new path working?\n");
}
int sigma(int chad){
  return chad +1;
}
void testingout(void){
  int age;
  printf("how old are ya?\n");
  scanf("%d", &age);
  printf("You are %d years old!\n", age);
}

static void lolol(void){
  printf("static function test\n");
}










