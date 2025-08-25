#include <stdio.h>

typedef struct Complex
{
	int real;
	int imag;
} Complex;

Complex complex_add(Complex a, Complex b)
{
	Complex tmp;
	tmp.real = a.real + b.real;
	tmp.imag = a.imag + b.imag;
	return tmp;
}

int main()
{
	Complex a = { 5 };
	Complex b = { 5 };
	printf("%d", complex_add(a, b));
}

