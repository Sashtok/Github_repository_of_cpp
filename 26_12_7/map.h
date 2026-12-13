#pragma once
#include"RBTree.h"

namespace Sashtok
{
	template<class K, class V>
	class map
	{
	public:
		class map_KeyOfValue
		{
			const K& KofV(const pair<K, V>& value)
			{
				return value.first;
			}
		};
		insert();
	private:
		RB_tree<K, pair<K, V>, map_KeyOfValue> _tree;
	};
}