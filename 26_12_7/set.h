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

		};
	private:
		RB_tree<K, V, set_KofV> tree;
	};
}