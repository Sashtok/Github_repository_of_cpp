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

		};
	private:
		RB_tree<K, V, map_KofV> tree;
	};
}