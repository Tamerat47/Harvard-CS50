#include<stdio.h>
#include<cs50.h>

int main(void)
{
	//Name
	
	string name = get_string("What is your name? ");

	//Age
	int age = get_int("How old are you? ");

	// Hometown
	string town = get_string("Where do you live? ");

	// Phone number
	int number = get_int("What is you phone number? ");

	printf("Hello, %s\n", name);
	printf("Your ager is, %i\n", age);
	printf("Your hometown is, %s\n", town);
	printf("Your phonenumber is, %i\n", number);
}
