//Multiplication Tables
#include <stdio.h>
int table(int a)
{
  for(int i=1;i<=10;i++)
    {
      printf("%d * %d = %d\n",i,a,i*a);
    }
}
int main()
{
  table(4);
  return 0;
}
//Sum of Array
#include <stdio.h>
int sum_of_array(int a[],int n)
{
  int sum=0;
  for(int i=0;i<n;i++)
    {
      sum+=a[i];
    }
  return sum;
}
int main()
{
  int n;
  scanf("%d",&n);
  int a[n];
  for (int i=0;i<n;i++)
    {
      scanf("%d",&a[i]);
    }
  printf("%d",sum_of_array(a,n));
  return 0;
}
//isEven
#include <stdio.h>
int isEven(int a)
{
  if(a%2==0)
  return 1;
  else {
    return 0;
  }
}
int main()
{
  int n;
  scanf("%d",&n);
  printf("%d",isEven(n));
  return 0;
}
