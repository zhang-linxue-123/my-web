#include<stdio.h>
#include<stdlib.h>
int gcd(int x,int y);    			/*函数原型声明*/
int main()
{
	int a,b,c,g;
	scanf("%d %d %d",&a,&b,&c);		/*从键盘输入*/
	if(a==0||b==0||c==0)
	{
		printf("数据输入错误!\n");
		exit(0);
	}
	g=gcd(a,b);      /*函数调用作为赋值表达式语句的一部分*/
	printf("最大公约数是:%d\n",gcd(g,c)); /*函数调用作为其他函数的参数*/
	system("pause");
	return 0;
}
int gcd(int x,int y)  /*函数定义*/
{
	int r;
	do
	{
		r=x%y;
		x=y;
		y=r;
	}while(r!=0);
	return x;
}


