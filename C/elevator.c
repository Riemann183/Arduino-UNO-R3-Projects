#define _CRT_RAND_S
#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int change(int f, int g, int h);
int main(){
	unsigned int num1, num2;
	_CRT_RAND_S(&num1);
	_CRT_RAND_S(&num2);
	int a = 1+num1%20;
	int b = 1+num2%20;
	int c;
	
	printf("Enter your floor:\n");
	scanf("%d", &c);
	Sleep(1000);
	printf("Elevator a is in %d\nElevator b is in %d\n",a,b);
	//printf("Elevator a is in %d\n", &b);

	if (c == a){
		printf("The result floor is %d:",a);
	}
	else if(c == b){
		printf("The result floor is %d:",b);
	}
	else{
		change(a, b, c);
	}
	return 0;
	}
int change(int f, int g, int h){
	int d;

	abs(f-h)<abs(g-h)?printf("Elevator a in %d floors is closer to you.\n",f):printf("Elevator b in %d floors is closer to you.\n",g);
	Sleep(1000);

	d = abs(f-h)<abs(g-h)?f:g;
	while (d != h){ 
		d<h?d++:d--;
		printf("The current floor is %d:\n",d);
		Sleep(1000);
		}
	return d;
	}