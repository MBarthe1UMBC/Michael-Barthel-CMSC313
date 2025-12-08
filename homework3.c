//UMBC CMSC312
//Michael Barthel
//12/8/2025
#include <stdio.h>

void matmult(int result [3][3], int first [3][3], int second [3][3]) {
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++){
      result[i][j] = ((first[i][j]) * (second[j][i]));
    }
  }
}

void matadd(int result [3][3], int first [3][3], int second [3][3]) {
  for (int i = 0; i < 3; i++) {
    for (int j = 0; j < 3; j++){
      result[i][j] = ((first[i][j]) + (second[i][j]));
    }
  }
}

int main(){
  int A[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
  int B[3][3] = {{1, 2, 0}, {3, 4, 5}, {0, 6, 7}};
  int C[3][3] = {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}};
  int D[3][3] = {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}};

  for(int i = 0; i < 3; i++){
    if(i == 1)
      printf("A = |");
    else
      printf("    [");
    for (int j = 0; j < 3; j++){
      printf("%d ", A[i][j]);
    }
    if(i == 1)
      printf("| \n");
    else
      printf("] \n");
  }

  for(int i = 0; i < 3; i++){
    if(i == 1)
      printf("B = |");
    else
      printf("    [");
    for (int j = 0; j < 3; j++){
      printf("%d ", B[i][j]);
    }
    if(i == 1)
      printf("| \n");
    else
      printf("] \n");
  }
  
  matmult(C, A, B);
  matadd(D, C, A);

  for(int i = 0; i < 3; i++){
    if(i == 1)
      printf("D = |");
    else
      printf("    [");
    for (int j = 0; j < 3; j++){
      printf("%d ", D[i][j]);
    }
    if(i == 1)
      printf("| \n");
    else
      printf("] \n");
  }

  return 0;
}
