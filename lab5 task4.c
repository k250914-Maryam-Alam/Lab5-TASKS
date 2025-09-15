#include <stdio.h> 
#include <math.h>

int main() {
	
	const float pie = 3.14159;
	float radius;
	float area;
	float circumference; 
	float sqr;
	printf("Enter the radius of the circle: \n");
	
	scanf("%f", &radius);
	
	area = pie*pow(radius, 2);
	circumference = 2*pie*radius;
	sqr = sqrt(radius);
	
	
	printf("area is %.2f\ncircumference is %.2f\nsquare root is %.2f ", area,circumference, sqr);
	
	
	return 0;
}
