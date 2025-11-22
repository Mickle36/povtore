#include <iostream>
#include "Windows.h"
#include "funcs.h"

int main_my()
{
	setlocale(LC_ALL, "ru");
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);

	what_is_month();
	return 0;
}

int main()
{

	setlocale(LC_ALL, "ru");
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);


	account per1;
	create_account(&per1);
	per1.new_balance();
	per1.print_account();
	
}