#pragma once
#include <iostream>

enum class Months
{
	junuary=1,
	fabruary,
	march,
	april,
	may,
	june,
	july,
	august,
	september,
	october,
	november,
	december
};

void what_is_month();

struct account
{
protected:
	int num_of_account;
	std::string name_of_owner;
	double balance_of_account;
	void enter_your_account();
public:
	void print_account();
	void new_balance();
	friend void create_account(account* your_account);
};

