#include <stdio.h>
void printDayName(int daynum)
{
  switch (daynum)
  {
  case 1:
    printf("monday\n");
    break;
  case 2:
    printf("tuesday\n");
    break;
  case 3:
    printf("wednesday\n");
    break;
  case 4:
    printf("thursday\n");
    break;
  case 5:
    printf("friday\n");
    break;
  case 6:
    printf("saturday\n");
    break;
  case 7:
    printf("sunday\n");
    break;
  default:
    printf("invalid\n");
  }
}

int main()
{
  int day;
  printf("enter your number\n");
  scanf("%d", &day);
  printDayName(day);
  return 0;
}