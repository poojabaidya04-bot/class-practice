#include<cs50.h>
#include<stdio.h>
int main (void)
{
    int num[5];

    for (int i=0;i<5;i++)
    {
        num[i]=get_int("Enter a integer %i :",i+1);
    }
    int positive=0;
    int negative=0;
    for (int i=0;i<5;i++)
    {
      if( num[i]>0)
      {
        positive++;
      }
      else if(num[i]<0)
      {
        negative++;
      }
    }

    printf("positive=%i\n",positive);
    printf("negative=%i\n",negative);
}
