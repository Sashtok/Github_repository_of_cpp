#pragma once
#include<iostream>

template<class K, class V>
struct AVL_tree_node
{
	std::pair<K, V> _key_value;
	AVL_tree_node* _left = nullptr;
	AVL_tree_node* _right = nullptr;
	AVL_tree_node* _parent = nullptr;
	int _balance_factor = 0;

	AVL_tree_node(std::pair<K, V> key_value = std::pair<K, V>())
		: _key_value(key_value)
	{}
};

template<class K, class V>
class AVL_tree
{
	using node = AVL_tree_node<K, V>;
public:
	insert();
	inOrder();
	height();
	is_balance_tree();
	size();
	find();
private:
	rotate_right();
	rotate_left();
	rotate_left_right();
	rotate_right_left();
private:
	node* _root;
};