/*
#include <stdio.h>
int main()
{
	int x;
	scanf("%d",&x);
	int i;
	int isprime = 1;
	for(i=2 ; i<x ; i=i+1)
	{
		if(x % i == 0) //说明x不是素数 
		{
			isprime = 0;
			break ; 
			}	
	}
	if(isprime == 1)
	{
		printf("%d是素数",x);
	}
	else
	{
		printf("%d不是素数",x); 
	 } 
	return 0;
}
*/


/*
#include <stdio.h>
int main() 
{
	int x;
	for(x=2; x<100; x=x+1)
	{
		int i;
		int isprime = 1; 
		for(i=2; i<x; i=i+1)
		{
			if(x % i == 0) //说明x不是素数 
			{
				isprime = 0;
				break;	
			}
		 } 
		 if(isprime == 1)
		 {
		 	printf("%d\n",x); //说明x是素数,且打印素数x 
		 }
	}
	return 0;
}

*/

/*
#include <stdio.h>
int main()
{
	int sum = 0;
	int i;
	for(i=0 ; i<10 ; i++)
	{
		if(i%2)
		{
			continue;
		}
		else
		{
			sum = sum + i; 
		}
	}
	printf("%d",sum);  
	return 0;
}
*/
/*
#include <stdio.h>
int main()
{
	int i;
	int n;
	double sum = 0.0;
	scanf("%d",&n);
	for(i=1 ; i<=n ; i++)
	{
		sum = sum + 1.0/i; 
	 } 
	printf("%f",sum);
	return 0;
}
*/
#include <stdio.h> 
int main()
{
	int i;
	int n;
	scanf("%d",&n);
	double sum = 0.0;
	double sign = 1.0;
	for(i=1 ; i<=n ; i++)
	{
		sum = sum + sign/i;
		sign = -sign; 
	}
	printf("%f",sum);
	return 0;
}




























































