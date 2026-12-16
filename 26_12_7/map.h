#pragma once
#include"RBTree.h"

namespace Sashtok
{
	template<class K, class V>
	class map
	{
		struct map_Key_of_T
		{
			const K& operator()(const std::pair<const K, V>& key_value)
			{
				return key_value.first;
			}
		};
	public:
		using iterator = typename RB_tree<K, std::pair<const K, V>, map_Key_of_T>::iterator;
		using const_iterator = typename RB_tree<K, std::pair<const K, V>, map_Key_of_T>::const_iterator;

		std::pair<iterator, bool> insert(const std::pair<K, V>& key_value = std::pair<K, V>())
		{
			return _tree.insert(key_value);
		}

		iterator begin()
		{
			return _tree.begin();
		}

		iterator end()
		{
			return _tree.end();
		}

		const_iterator begin() const
		{
			return _tree.begin();
		}

		const_iterator end() const
		{
			return _tree.end();
		}

		V& operator[](const K& key)
		{
			auto res = _tree.insert({ key, V() });
			return res.first->second;
		}

	private:
		RB_tree<K, std::pair<const K, V>, map_Key_of_T> _tree;
	};
}