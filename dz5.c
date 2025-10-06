#include <stdio.h>
#include <locale.h>
#define _USE_MATH_DEFINES 
#include <math.h>
#define e 2.7182818
int main() {
	setlocale(LC_ALL, "RUS");
	float x;
	float y;
	float z;
	scanf("%f %f %f", &x, &y, &z);
	float chislitel = cbrt(8 + pow(fabs(x - y), 2) + 1);
	float znamenatel = pow(x, 2) + pow(y, 2) + 2;
	float vichitaemoe = pow(e, fabs(x - y)) * pow(pow(tan(z), 2) + 1, x);
	float u = chislitel / znamenatel - vichitaemoe;
	printf("%.4f\n", u);
	return 0;
	}