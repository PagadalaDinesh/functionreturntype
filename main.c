#include <stdio.h>


//This is Function prototype
int addnumbers(int a, int b, int c); // Here also we are changing the Function type

int main()
{
	int retvalue;
	retvalue = addnumbers(10,20,30);  // Function calling
	printf("Sum of three Numbers is: %d\n",retvalue);

	return 0;
}

//This is Function definition

int addnumbers(int a, int b, int c)
{
	int sum = a+b+c;
	return sum; // Here we are returning the sum which is an integer type so we are changing the Function type as well
}
