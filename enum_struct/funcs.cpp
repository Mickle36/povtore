#include "funcs.h"

void what_is_month()
{
	int month;
	while (true)
	{
		std::cout << "¬ведите номер мес€ца: ";
		std::cin >> month;

		switch (month)
		{
		case 0:
			std::cout << "ƒо свидани€!\n";
			return;
		case 1:
			std::cout << "январь\n";
			break;
		case 2:
			std::cout << "‘евраль\n";
			break;
		case 3:
			std::cout << "ћарт\n";
			break;
		case 4:
			std::cout << "јпрель\n";
			break;
		case 5:
			std::cout << "ћай\n";
			break;
		case 6:
			std::cout << "»юнь\n";
			break;
		case 7:
			std::cout << "»юль\n";
			break;
		case 8:
			std::cout << "јвгуст\n";
			break;
		case 9:
			std::cout << "—ент€брь\n";
			break;
		case 10:
			std::cout << "ќкт€брь\n";
			break;
		case 11:
			std::cout << "Ќо€брь\n";
			break;
		case 12:
			std::cout << "ƒекабрь\n";
			break;
		default:
			std::cout << "ћес€цев всего 12, а ты мне втираешь какую-то дичь..." << std::endl;
			break;
		}
	}
}

void create_account(account* your_account)
{
	your_account->enter_your_account();
}

void account::enter_your_account()
{
	std::cout << "¬ведите номер счЄта: ";
	std::cin >> this->num_of_account;
	std::cout << "¬ведите им€ владельца: ";
	std::cin >> this->name_of_owner;
	std::cout << "¬ведите баланс: ";
	std::cin >> this->balance_of_account;
}

void account::print_account()
{
	std::cout << "¬аш счЄт: " << this->name_of_owner << ", " << this->num_of_account
		<< ", " << this->balance_of_account << std::endl;
}

void account::new_balance()
{
	std::cout << "¬ведите новый баланс: ";
	std::cin >> this->balance_of_account;
}
