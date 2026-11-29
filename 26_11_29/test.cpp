#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<map>
#include<string>
#include<utility>

int main()
{
	std::map<std::string, std::string> dict;
	
	// 初始化列表构造
	//std::map<std::string, std::string> dict({ { "一", "one" },{ "二", "two" },{ "三", "three" },{ "四", "four" } });
	
	// 插入方法：
	// 1.有名对象
	std::pair<std::string, std::string> p("一", "one");
	dict.insert(p);
	// 2.匿名对象
	dict.insert(std::pair<std::string, std::string>("二", "two"));
	// 3.调用make_pair函数模板
	dict.insert(std::make_pair("三", "three"));
	// 4.隐式类型转换（cpp11）
	dict.insert({ "四", "four" });

	dict.insert({ "四", "for" });// 不会替换原有的

	auto it = dict.begin();
	while (it != dict.end())
	{
		//it->first += 'a';// 报错
		it->second += 'a';

		//std::cout << (*it).first << ' ' << (*it).second << std::endl;
		std::cout << it->first << ' ' << it->second << std::endl;

		++it;
	}

	return 0;
}

/////////////////////////////////////////////////////////////////////////////////////////////

//class Solution
//{
//public:
//	vector<int> intersection(vector<int>& nums1, vector<int>& nums2)
//	{
//		set<int> s1(nums1.begin(), nums1.end());
//		set<int> s2(nums2.begin(), nums2.end());
//		auto it1 = s1.begin();
//		auto it2 = s2.begin();
//		vector<int> res;
//		while (it1 != s1.end() && it2 != s2.end())
//		{
//			if (*it1 == *it2)
//			{
//				res.push_back(*it1);
//				++it1;
//				++it2;
//			}
//			else if (*it1 < *it2)
//			{
//				++it1;
//			}
//			else
//			{
//				++it2;
//			}
//		}
//		return res;
//	}
//};

///**
// * Definition for singly-linked list.
// * struct ListNode {
// *     int val;
// *     ListNode *next;
// *     ListNode(int x) : val(x), next(NULL) {}
// * };
// */
//class Solution
//{
//public:
//	ListNode* detectCycle(ListNode* head)
//	{
//		set<ListNode*> s;
//		ListNode* cur = head;
//		while (cur)
//		{
//			if (s.count(cur))
//			{
//				return cur;
//			}
//			else
//			{
//				s.insert(cur);
//				cur = cur->next;
//			}
//		}
//		return nullptr;
//	}
//};