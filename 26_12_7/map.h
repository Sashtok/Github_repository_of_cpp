#pragma once
#include"RBTree.h"

namespace Sashtok
{
	template<class K, class V>
	class map
	{
	public:
		class map_KofV
		{
			const K& KofV(const RB_tree_node& node)
			{
				return node->_data.first;
			}
		};
	private:
		RB_tree<K, V, map_KofV> tree;
	};
}