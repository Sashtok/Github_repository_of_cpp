#define _CRT_SECURE_NO_WARNINGS 1
#include<map>
#include<string>
#include"AVLTree.h"

int main()
{
	std::string arr[] = { "苹果", "西瓜", "苹果", "西瓜", "苹果", "苹果", "西瓜", "苹果", "香蕉", "苹果", "香蕉" };
    std::map<std::string, int> countMap;
    for (const auto& str : arr)
    {
        /*auto ret = countMap.find(str);
        if (ret == countMap.end())
        {
            countMap.insert({ str, 1 });
        }
        else
        {
            ret->second++;
        }*/

        // 上面的条件判断等同于下面这一句代码
        countMap[str]++;
        // []具有插入、查找、修改的功能
        // str不存在时，是插入+修改
        // str存在时，是查找+修改
    }

    for (const auto& e : countMap)
    {
        std::cout << e.first << ":" << e.second << std::endl;
    }
    std::cout << std::endl;

	return 0;
}