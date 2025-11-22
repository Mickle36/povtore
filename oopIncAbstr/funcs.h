#pragma once
#include <iostream>
#include <fstream>

class Adress_of_city
{
private:
	std::string name_sity;
	std::string name_street;
	int num_house;
	int num_appart;
public:
	void set_name_city(std::ifstream* path);
	void set_name_street(std::ifstream* path);
	void set_num_house(std::ifstream* path);
	void set_num_appart(std::ifstream* path);

	std::string get_name_city();
	std::string get_name_street();
	int get_num_house();
	int get_num_appart();

	Adress_of_city()
	{
		this->name_sity = "Неизвестно";
		this->name_street = "Неизвестно";
		this->num_house = NULL;
		this->num_appart = NULL;
	}
};

Adress_of_city* read_txt();
Adress_of_city create_adress(std::ifstream* path);
void print_adress(Adress_of_city* your_adress);
void write_out_txt(Adress_of_city* your_adress);
void delete_arr_adress(Adress_of_city* your_adress);