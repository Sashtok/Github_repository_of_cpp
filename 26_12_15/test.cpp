#include<iostream>
#include<unordered_map>
#include<unordered_set>

int main()
{
	std::unordered_set us = { 1,5,1,2,1,1,16,8,9,44,1,2,5,7 };
	for (auto x : us)
	{
		std::cout << x << ' ';
	}
	std::cout << std::endl;

	return 0;
}