#pragma once
#include"RBTree.h"

template<class T>
class RB_tree_node;

namespace Sashtok
{
	template<class K>
	class set
	{
		class set_Key_of_T
		{
			const K& operator()(const K& key)
			{
				return key;
			}
		};
	public:
		insert();

		begin();

		end();

		begin();

		end();
	private:
		RB_tree<K, K, set_Key_of_T> _tree;
	};
}