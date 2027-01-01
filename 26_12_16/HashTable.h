#pragma once
#include<iostream>
#include<vector>
#include<string>

enum State
{
	EMPTY,
	EXIST,
	DELETE
};

namespace open_address
{
	template<class K, class V>
	struct hash_data
	{
		std::pair<K, V> _key_value;
		State _state = EMPTY;

		hash_data(const std::pair<K, V>& key_value = std::pair<K, V>())
			: _key_value(key_value)
		{}
	};

	template<class K>
	struct hash_func
	{
		size_t operator()(const K& k)
		{
			return (size_t)k;
		}
	};

	template<>
	struct hash_func<std::string>
	{
		size_t operator()(const std::string& s)
		{
			size_t res = 0;
			for (auto c : s)
			{
				res = res * 131 + c;
			}
			return res;
		}
	};

	template<class K, class V, class Hash = hash_func<K>>
	class hash_table
	{
	public:
		hash_table(size_t n = size_t())
			: _table(__stl_next_prime(0))
		{}

		unsigned long __stl_next_prime(unsigned long n)
		{
			// Note: assumes long is at least 32 bits.
			static const int __stl_num_primes = 28;
			static const unsigned long __stl_prime_list[__stl_num_primes] =
			{
				53,          97,          193,         389,         769,
				1543,        3079,        6151,        12289,       24593,
				49157,       98317,       196613,      393241,      786433,
				1572869,     3145739,     6291469,     12582917,    25165843,
				50331653,    100663319,   201326611,   402653189,   805306457,
				1610612741,  3221225473,  4294967291
			};

			const unsigned long* first = __stl_prime_list;
			const unsigned long* last = __stl_prime_list + __stl_num_primes;
			const unsigned long* pos = std::lower_bound(first, last, n);
			return pos == last ? *(last - 1) : *pos;
		}

		bool insert(const std::pair<K, V>& key_value)
		{
			if (find(key_value.first))
			{
				return false;
			}

			if (1.0 * _n / _table.size() >= 0.7)
			{
				hash_table<K, V> other(__stl_next_prime(_table.size()));
				for (auto x : _table)
				{
					if (x._state == EXIST)
					{
						other.insert(x._key_value);
					}
				}
				_table.swap(other._table);
			}

			Hash hash;
			size_t hash0 = hash(key_value.first) % _table.size();
			size_t hashi = hash0;
			size_t i = 1;

			// 线性探测
			while (_table[hashi]._state == EXIST)
			{
				hashi = hash(hash0 + i) % _table.size();
				++i;
			}

			// ⼆次探测
			/*int flag = 1;
			while (_table[hashi]._state == EXIST)
			{
				int size = _table.size();
				hashi = (hash0 + i * i * flag) % size;
				if (hashi < 0)
				{
					hashi += _table.size();
				}
				if (flag == 1)
				{
					flag = -1;
				}
				else
				{
					flag = 1;
					++i;
				}
			}*/

			_table[hashi]._key_value = key_value;
			_table[hashi]._state = EXIST;
			++_n;
			return true;
		}

		hash_data<K, V>* find(const K& key)
		{
			Hash hash;
			size_t hash0 = hash(key) % _table.size();
			size_t hashi = hash0;
			size_t i = 1;
			while (_table[hashi]._state != EMPTY)
			{
				if (_table[hashi]._state == EXIST && _table[hashi]._key_value.first == key)
				{
					return &_table[hashi];
				}
				hashi = hash(hash0 + i) % _table.size();
				++i;
			}
			return nullptr;
		}

		bool erase(const K& key)
		{
			hash_data<K, V>* temp = find(key);
			if (temp)
			{
				temp->_state = DELETE;
				--_n;
			}
			else
			{
				return false;
			}
		}
	private:
		std::vector<hash_data<K, V>> _table;
		size_t _n = 0;
	};
}

namespace hash_bucket
{
	template<class K, class V>
	struct hash_data
	{

	};

	template<class K, class V, class Hash = hash_func<K>>
	class hash_table
	{
		
	public:
		insert()
		{

		}
	private:

	};
}