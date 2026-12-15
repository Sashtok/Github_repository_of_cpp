#pragma once
#include"RBTree.h"

namespace Sashtok
{
	template<class K, class V>
	class map
	{
		class map_Key_of_T
		{
			const K& operator()(const pair<K, V>& key_value)
			{
				return key_value.first;
			}
		};
	public:
		insert();

		begin();

		end();

		begin();

		end();

		operator[]();
	private:
		RB_tree<K, pair<K, V>, map_Key_of_T> _tree;
	};
}