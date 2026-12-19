#pragma once
#include<iostream>
#include<vector>

enum State
{
	EMPTY,
	EXIST,
	DELETE
};

template<class K, class V>
struct hash_data
{
	std::pair<K, V> _key_value;
	State _state = EMPTY;

	hash_data(const std::pair<K, V>& key_value = std::pair<K, V>())
		: _key_value(key_value)
	{}
};

template<class K, class V>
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
		const unsigned long* pos = lower_bound(first, last, n);
		return pos == last ? *(last - 1) : *pos;
	}

	bool insert(const std::pair<K, V>& key_value)
	{
		
	}

	find() const
	{

	}

	bool erase()
	{

	}
private:
	std::vector<hash_data<K, V>> _table;
	size_t _n = 0;
};