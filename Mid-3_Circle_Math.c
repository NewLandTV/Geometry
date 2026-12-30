#include <stdio.h>
#include <math.h>

int main(void)
{
	float r;
	float a;
	float x;
	char c;
	
	while (1)
	{
		printf("r=");
		scanf("%f", &r);
		
		do
		{
			printf("a=");
			scanf("%f", &a);
		} while (a > r);
		
		printf("\n [Find x]\nx=");
		scanf("%f", &x);
		
		if (r * r - a * a == x * x * 0.25f)
		{
			printf("Right!\n");
		}
		else
		{
			printf("Wrong...\n");
			printf("Answer is %f\n", sqrt(r * r - a * a) * 2);
		}
		
		printf("> Do you want to stay? (Y/n)\n");
		
		while (1)
		{
			c = getchar();
			
			if (c == 'Y' || c == 'y')
			{
				break;
			}
			else if (c == 'n')
			{
				return 0;
			}
		}
	}
	
	return 0;
}
