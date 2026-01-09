#include<stdio.h>


int main()
{
  int num=1;

  al_amin:
  printf("%d\n\n",num);
  num++;
if(num<=10)
goto al_amin;

    return 0;
}