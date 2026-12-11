#pragma once
#include"RBTree.h"

namespace Sashtok
{
	template<class K, class V>
	class set
	{
	public:
		class set_KofV
		{
			const K& KofV(const RB_tree_node& node)
			{
				return node->_data;
			}
		};
	private:
		RB_tree<K, V, set_KofV> tree;
	};
}