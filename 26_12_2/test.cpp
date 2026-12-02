#define _CRT_SECURE_NO_WARNINGS 1

/////////////////////////////////////////////////////////////////////////////////////////////

///*
//// Definition for a Node.
//class Node {
//public:
//    int val;
//    Node* next;
//    Node* random;
//
//    Node(int _val) {
//        val = _val;
//        next = NULL;
//        random = NULL;
//    }
//};
//*/
//
//class Solution
//{
//public:
//    Node* copyRandomList(Node* head)
//    {
//        if (head == NULL)
//        {
//            return head;
//        }
//        Node* my_head = new Node(head->val);
//        Node* cur = head->next;
//        Node* tail = my_head;
//        map<Node*, Node*> m;
//        m.insert({ head, my_head });
//        while (cur)
//        {
//            tail->next = new Node(cur->val);
//            tail = tail->next;
//            m.insert({ cur, tail });
//            cur = cur->next;
//        }
//        auto it = m.begin();
//        while (it != m.end())
//        {
//            it->second->random = m[it->first->random];
//            ++it;
//        }
//        return my_head;
//    }
//};

//class Solution
//{
//public:
//    struct less
//    {
//        bool operator()(pair<string, int> x, pair<string, int> y)
//        {
//            return x.second > y.second;
//        }
//    };
//    vector<string> topKFrequent(vector<string>& words, int k)
//    {
//        map<string, int> m;
//        for (auto x : words)
//        {
//            m[x]++;
//        }
//        vector<pair<string, int>> v(m.begin(), m.end());
//        stable_sort(v.begin(), v.end(), less());
//        vector<string> res;
//        for (int i = 0; i < k; ++i)
//        {
//            res.push_back(v[i].first);
//        }
//        return res;
//    }
//};

//class Solution
//{
//public:
//    struct less
//    {
//        bool operator()(pair<string, int> x, pair<string, int> y)
//        {
//            return x.second > y.second || (x.second == y.second && x.first < y.first);
//        }
//    };
//    vector<string> topKFrequent(vector<string>& words, int k)
//    {
//        map<string, int> m;
//        for (auto x : words)
//        {
//            m[x]++;
//        }
//        vector<pair<string, int>> v(m.begin(), m.end());
//        sort(v.begin(), v.end(), less());
//        vector<string> res;
//        for (int i = 0; i < k; ++i)
//        {
//            res.push_back(v[i].first);
//        }
//        return res;
//    }
//};

//class Solution
//{
//public:
//    struct less
//    {
//        bool operator()(pair<string, int> x, pair<string, int> y)
//        {
//            return x.second < y.second || (x.second == y.second && x.first > y.first);
//        }
//    };
//    vector<string> topKFrequent(vector<string>& words, int k)
//    {
//        map<string, int> m;
//        for (auto x : words)
//        {
//            m[x]++;
//        }
//        priority_queue<pair<string, int>, vector<pair<string, int>>, less> pq(m.begin(), m.end());
//        vector<string> res;
//        for (int i = 0; i < k; ++i)
//        {
//            res.push_back(pq.top().first);
//            pq.pop();
//        }
//
//        return res;
//    }
//};