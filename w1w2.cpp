#include <stdio.h>
int main() 
{
    float p1, p2, p3;
    float a, b, c;
	
	scanf("%f", &p1);
	a = p1*0.95;
    
	scanf("%f", &p2);
	b = (p1+p2)*0.85;
	
	scanf("%f", &p3);
    c = (p1+p2+p3)*0.70;

    printf("Product1:%.2f\nProduct2:%.2f\nProduct3:%.2f\n", a, b, c);
	
	return 0;
}

