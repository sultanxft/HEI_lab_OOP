#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
#include <string>
#include <cmath>
#include <random>
#include <iomanip>
#include <cstdlib>
#include <cctype>
#include <bitset>
#include <climits>

class Sales
{
public:
	Sales() { v_sales = { 0.0, 0.0, 0.0 }; }
	void get_data_sales()
	{
		std::cout << "Enter 3 sales : " << std::endl;
		for (size_t i = 0; i < 3; ++i)
		{
			std::cout << i + 1 << " month : ";
			std::cin >> v_sales[i];
		}
	}
	void put_data_sales()
	{
		std::cout << std::setw(16) << "Sales : ";
		for (auto& i : v_sales) std::cout << i << " ";
		std::cout << std::endl;
	}
private:
	std::vector<double> v_sales;
};

class Publication
{
public:
	void get_data_name_price()
	{
		std::cout << "Enter name : ";
		std::cin >> name;
		std::cout << "Enter price : ";
		std::cin >> price;
	}
	void put_data_name_price()
	{
		std::cout << std::setw(16) << "Name : " << name << std::endl;
		std::cout << std::setw(16) << "Price : " << price << std::endl;
	}
private:
	std::string name;
	float price = 0.0;
};
class Book : public Publication, public Sales
{
public:
	void get_data_pages()
	{
		get_data_name_price();
		std::cout << "Enter pages : ";
		std::cin >> pages;
		get_data_sales();
	}
	void put_data_pages()
	{
		put_data_name_price();
		std::cout << std::setw(16) << "Pages : " << pages << std::endl;
		put_data_sales();
	}
private:
	int64_t pages = 0;
};

class Type : public Publication, public Sales
{
public:
	void get_data_recording_in_minutes()
	{
		get_data_name_price();
		std::cout << "Enter recording in minutes : ";
		std::cin >> recording_in_minutes;
		get_data_sales();
	}
	void put_data_recording_in_minutes()
	{
		put_data_name_price();
		std::cout << std::setw(16) << "Recording : " << recording_in_minutes << " min" << std::endl;
		put_data_sales();
	}
private:
	int64_t recording_in_minutes = 0;
};
int main()
{
	Book a;
	a.get_data_pages();
	a.put_data_pages();
	Type b;
	b.get_data_recording_in_minutes();
	b.put_data_recording_in_minutes();
	return 0;
}
