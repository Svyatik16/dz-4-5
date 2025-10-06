#include <stdio.h>
#include <locale.h>

int main() {
	setlocale(LC_ALL, "RUS");
	int A;
	int B;
	int C;
	scanf("%d %d %d", &A, &B, &C);
	if (A % 3 == 0 && B % 3 == 0 && C % 3 == 0) {
		printf("Способность активна.");
	} 
	else {
	    printf("Способность не активна.");
	}
}