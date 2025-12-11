#include <stdio.h>
int main() 
{
    float p1, p2, p3;
    float a, b, c;
    float vatA, vatB, vatC;
	
	scanf("%f", &p1);
	a = p1*0.95;
    
	scanf("%f", &p2);
	b = (p1+p2)*0.85;
	
	scanf("%f", &p3);
    c = (p1+p2+p3)*0.70;

    vatA = a*1.07;
    vatB = b*1.07;
    vatC = c*1.07;

    printf("Product1:%.2f\nProduct2:%.2f\nProduct3:%.2f",vatA,vatB,vatC);

    return 0;
}

