#include <iostream>
#include "Windows.h"
#include "funcs.h"
#include <set>

int main()
{
	setlocale(LC_ALL, "ru");
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	Adress_of_city* all_adress = read_txt();
	write_out_txt(all_adress);
	delete_arr_adress(all_adress);
}