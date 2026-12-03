#define _CRT_SECURE_NO_WARNINGS 1
#include<map>
#include<string>
#include<vector>
#include"AVLTree.h"

//int main()
//{
//	std::string arr[] = { "苹果", "西瓜", "苹果", "西瓜", "苹果", "苹果", "西瓜", "苹果", "香蕉", "苹果", "香蕉" };
//    std::map<std::string, int> countMap;
//    for (const auto& str : arr)
//    {
//        /*auto ret = countMap.find(str);
//        if (ret == countMap.end())
//        {
//            countMap.insert({ str, 1 });
//        }
//        else
//        {
//            ret->second++;
//        }*/
//
//        // 上面的条件判断等同于下面这一句代码
//        countMap[str]++;
//        // []具有插入、查找、修改的功能
//        // str不存在时，是插入+修改
//        // str存在时，是查找+修改
//    }
//
//    for (const auto& e : countMap)
//    {
//        std::cout << e.first << ":" << e.second << std::endl;
//    }
//    std::cout << std::endl;
//
//	return 0;
//}

void test1()
{
    AVL_tree<int, int> t;
    // 常规的测试⽤例
    //int a[] = { 16, 3, 7, 11, 9, 26, 18, 14, 15 };
    // 特殊的带有双旋场景的测试⽤例
    int a[] = { 4, 2, 6, 1, 3, 5, 15, 7, 16, 14 };
    for (auto e : a)
    {
        t.insert({ e, e });
    }

    t.in_order();
    std::cout << t.is_balance_tree() << std::endl;
}

void test2()
{
    const int N = 100000;
    std::vector<int> v;
    v.reserve(N);
    srand(time(0));

    for (size_t i = 0; i < N; i++)
    {
        v.push_back(rand() + i);
    }

    size_t begin2 = clock();
    AVL_tree<int, int> t;
    for (auto e : v)
    {
        t.insert(std::make_pair(e, e));
    }
    size_t end2 = clock();

    std::cout << "Insert:" << end2 - begin2 << std::endl;
    std::cout << t.is_balance_tree() << std::endl;

    std::cout << "Height:" << t.height() << std::endl;
    std::cout << "Size:" << t.size() << std::endl;

    size_t begin1 = clock();
    // 确定在的值
    for (auto e : v)
    {
        t.find(e);
    }
    size_t end1 = clock();

    size_t begin3 = clock();
    // 随机值
    for (size_t i = 0; i < N; i++)
    {
        t.find((rand() + i));
    }

    size_t end3 = clock();

    std::cout << "Find:" << end1 - begin1 << ":" << end3 - begin3 << std::endl;
}


int main()
{
    //test1();
    test2();

	return 0;
}