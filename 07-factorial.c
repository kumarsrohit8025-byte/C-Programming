#include <stdio.h>
int main ()
{
  int num,i;
  int fact = 1;
  printf("Entet your number:");
  scanf("%d", &num);
  for(i = 1; i<= num; i++){
    fact = fact * i;
  }
  printf("Facrorial = %d",fact);
  return 0;
}
