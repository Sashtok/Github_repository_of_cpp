#define _CRT_SECURE_NO_WARNINGS 1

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