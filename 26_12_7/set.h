#pragma once
#include"RBTree.h"

namespace Sashtok
{
	template<class K>
	class set
	{
		struct set_Key_of_T
		{
			const K& operator()(const K& key)
			{
				return key;
			}
		};
	public:
		using iterator = typename RB_tree<K, const K, set_Key_of_T>::iterator;
		using const_iterator = typename RB_tree<K, const K, set_Key_of_T>::const_iterator;

		std::pair<iterator, bool> insert(const K& key = K())
		{
			return _tree.insert(key);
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

	private:
		RB_tree<K, const K, set_Key_of_T> _tree;
	};
}