#define _CRT_SECURE_NO_WARNINGS 1
#include<string>
#include"map.h"
#include"set.h"

int main()
{
	Sashtok::set<int> s;
	s.insert(1);
	s.insert(3);
	s.insert(7);
	s.insert(2);
	s.insert(0);
	for (auto x : s)
	{
		std::cout << x << ' ';
	}
	std::cout << std::endl;

	Sashtok::map<std::string, std::string> m;
	m.insert({ "left", "左" });
	m.insert({ "right", "右" });
	m.insert({ "one", "一" });
	m["two"] = "二";
	m["three"] = "三";
	auto it = m.end();
	while (it != m.begin())
	{
		--it;
		std::cout << it->first << ':' << it->second << std::endl;
	}

	for (auto p : m)
	{
		std::cout << p.first << ':' << p.second << std::endl;
	}


	return 0;
}