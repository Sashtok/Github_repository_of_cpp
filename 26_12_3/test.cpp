#define _CRT_SECURE_NO_WARNINGS 1
#include<vector>

//void test1()
//{
//    RB_tree<int, int> t;
//    // 常规的测试⽤例
//    int a[] = { 16, 3, 7, 11, 9, 26, 18, 14, 15 };
//    // 特殊的带有双旋场景的测试⽤例
//    //int a[] = { 4, 2, 6, 1, 3, 5, 15, 7, 16, 14 };
//    for (auto e : a)
//    {
//        t.insert({ e, e });
//    }
//
//    t.in_order();
//    std::cout << t.is_balance_tree() << std::endl;
//}
//
//void test2()
//{
//    const int N = 100000;
//    std::vector<int> v;
//    v.reserve(N);
//    srand(time(0));
//
//    for (size_t i = 0; i < N; i++)
//    {
//        v.push_back(rand() + i);
//    }
//
//    size_t begin2 = clock();
//    RB_tree<int, int> t;
//    for (auto e : v)
//    {
//        t.insert(std::make_pair(e, e));
//    }
//    size_t end2 = clock();
//
//    std::cout << "Insert:" << end2 - begin2 << std::endl;
//    std::cout << t.is_balance_tree() << std::endl;
//
//    std::cout << "Height:" << t.height() << std::endl;
//    std::cout << "Size:" << t.size() << std::endl;
//
//    size_t begin1 = clock();
//    // 确定在的值
//    for (auto e : v)
//    {
//        t.find(e);
//    }
//    size_t end1 = clock();
//
//    size_t begin3 = clock();
//    // 随机值
//    for (size_t i = 0; i < N; i++)
//    {
//        t.find((rand() + i));
//    }
//
//    size_t end3 = clock();
//
//    std::cout << "Find:" << end1 - begin1 << ":" << end3 - begin3 << std::endl;
//}
//
//int main()
//{
//    //test1();
//    test2();
//
//	return 0;
//}


int main()
{

	return 0;
}

/////////////////////////////////////////////////////////////////////////////////////////////////////

//#include<algorithm>
//#include<cctype>
//#include<iostream>
//#include<string>
//#include<map>
//#include<vector>
//using namespace std;
//
//struct Less
//{
//    bool operator()(pair<string, int> x, pair<string, int> y)
//    {
//        return x.second < y.second;
//    }
//};
//
//int main()
//{
//    string temp;
//    getline(cin, temp);
//    string s;
//    if ((temp[0] >= 'A' && temp[0] <= 'Z') || temp[0] >= 'a' && temp[0] <= 'z')
//    {
//        s.push_back(' ');
//    }
//    for (auto c : temp)
//    {
//        if (c >= 'A' && c <= 'Z')
//        {
//            c = tolower(c);
//        }
//        else if (c < 'A' || (c > 'Z' && c < 'a') || c > 'z')
//        {
//            c = ' ';
//        }
//        s.push_back(c);
//    }
//    map<string, int> m;
//    int begin = 0;
//    int end = 0;
//    while (end < s.size() - 1)
//    {
//        string subs;
//        begin = end;
//        end = s.find(' ', begin + 1);
//        for (int i = begin + 1; i < end; ++i)
//        {
//            subs.push_back(s[i]);
//        }
//        m[subs]++;
//    }
//    vector<pair<string, int>> v(m.begin(), m.end());
//    stable_sort(v.begin(), v.end(), Less());
//    for (auto& x : v)
//    {
//        cout << x.first << ':' << x.second << endl;
//    }
//    return 0;
//}