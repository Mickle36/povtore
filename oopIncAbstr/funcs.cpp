#include "funcs.h"

void Adress_of_city::set_name_city(std::ifstream* path)
{
	*path >> this->name_sity;
}

std::string Adress_of_city::get_name_city()
{
	return this->name_sity;
}

std::string Adress_of_city::get_name_street()
{
	return this->name_street;
}

int Adress_of_city::get_num_house()
{
	return this->num_house;
}

int Adress_of_city::get_num_appart()
{
	return this->num_appart;
}

void Adress_of_city::set_name_street(std::ifstream* path)
{
	*path >> this->name_street;
}

void Adress_of_city::set_num_house(std::ifstream* path)
{
	*path >> this->num_house;
}

void Adress_of_city::set_num_appart(std::ifstream* path)
{
	*path >> this->num_appart;
}

Adress_of_city* read_txt()
{
	int size_arr = NULL;
	std::ifstream fin("in.txt");
	if (fin.is_open())
	{
		fin >> size_arr;
	}
	else
	{
		std::cout << "Not found 'in.txt'" << std::endl;
		return nullptr;
	}
	Adress_of_city* arr_adress = new Adress_of_city[size_arr];

	for (int i = 0; i < size_arr; i++)
	{
		arr_adress[i] = create_adress(&fin);
	}
	fin.close();
	return arr_adress;
}

Adress_of_city create_adress(std::ifstream* path)
{
	Adress_of_city New_adress;
	New_adress.set_name_city(path);
	New_adress.set_name_street(path);
	New_adress.set_num_house(path);
	New_adress.set_num_appart(path);
	return New_adress;
}

void print_adress(Adress_of_city* your_adress)
{
	std::cout << your_adress->get_name_city() << std::endl;
	std::cout << your_adress->get_name_street() << std::endl;
	std::cout << your_adress->get_num_house() << std::endl;
	std::cout << your_adress->get_num_appart() << std::endl;
}

void write_out_txt(Adress_of_city* your_adress)
{
	std::ifstream fin("in.txt");
	int size_arr;
	bool sorted = false;
	Adress_of_city buffer;

	if (fin.is_open())
	{
		std::ofstream fout("out.txt");
		fin >> size_arr;
		fout << size_arr << std::endl;
		while (!sorted)
		{
			for (int i = 0; i < size_arr - 1; i++)
			{
				if(your_adress[i].get_name_city() < your_adress[i+1].get_name_city())
				{
					buffer = your_adress[i];
					your_adress[i] = your_adress[i + 1];
					your_adress[i + 1] = buffer;
					sorted = false;
				}
				else
				{
					sorted = true;
				}

			}
		}
		for (int i = size_arr - 1; i >= 0; i--)
		{
			fout << your_adress[i].get_name_city() << ", ";
			fout << your_adress[i].get_name_street() << ", ";
			fout << your_adress[i].get_num_house() << ", ";
			fout << your_adress[i].get_num_appart() << std::endl;
		}
		fout.close();
		std::cout << "Mission complated\n";
	}
	else
	{
		std::cout << "Not found 'in.txt'" << std::endl;
		return;
	}
	fin.close();
}

void delete_arr_adress(Adress_of_city* your_adress)
{
	delete[] your_adress;
}
