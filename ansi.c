#include<stdio.h>
//printf("\033[38;2;%d;%d;%dm<input>\033[0m",r,g,b);

int n = 10;
int r1=255,g1=0,b1=0;
int r2=0,g2=255,b2=0;
int r3=0,g3=0,b3=255;

void colorblock(){
  for(int j = 0;j<3;j++){
    for(int i = 0;i<=n;i++){
      double t = (double)i/n;
      int r = r1*(1-t)+r2*t;
      int g = g1*(1-t)+g2*t;
      int b = b1*(1-t)+b2*t;
      printf("\033[38;2;%d;%d;%dm*\033[0m",r,g,b);
    }
  printf("\n");
  }
}

int main(){
  colorblock();
  return 0;
}
