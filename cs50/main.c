#include <stdio.h>
#include <cs50.h>


double average(int length, int array[]);
const int N = 3;
void dsa(void);
void hardcode(void);
void blocks(void);
int main(void){
//this function is 3x3 grid 
  const int n = 3;
  for(int i = 0; i < n ; i++){
    for(int j = 0; j< n; j++){
      printf("#");
    }
    printf("\n");

  }
  printf("checking the next line\n");
  blocks();
  //string something = get_string("cs50 library testing ");
  //printf("result is %s\n", something);
  hardcode();
  dsa();
}
//this function is block example from mario
void blocks(void){
  for(int i=0; i < 4; i++){
    printf("?");
  }
  printf("\n");
}
// this function calculates 3 number of average using array
void hardcode(void){
  int score[3];
  for(int i = 0; i < 3; i++){
    score[i] = get_int("Score: ");
  }
  printf("%p\n", (void*)score);
  printf("average hardcoded: %f\n", (score[0] + score[1] + score[2]) / 3.0 );
}
// modified version below of the hardcode function
void dsa(void){
  int scores [N];
  for (int i = 0; i < N; i++){
    scores[i] = get_int("Place the score: ");
  }
  printf("%p\n", (void*)scores);
  printf("Average: %f\n", average(N, scores));
}
double average(int length, int array[]){
  int sum = 0;
  for (int i = 0; i < length; i++ ){
    sum += array[i];
  }
  return sum / (double) length;
}





























