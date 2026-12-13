#pragma once
#include"RBTree.h"

template<class T>
class RB_tree_node;

namespace Sashtok
{
	template<class K>
	class set
	{
	public:
		class set_KeyOfValue
		{
			const K& KofV(const K& key)
			{
				return key;
			}
		};
		insert();
	private:
		RB_tree<K, K, set_KeyOfValue> _tree;
	};
}