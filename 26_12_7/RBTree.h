#pragma once
#include<iostream>

enum Color
{
	red,
	black
};

template<class K, class V>
struct RB_tree_node
{
	std::pair<K, V> _key_value;
	RB_tree_node* _left = nullptr;
	RB_tree_node* _right = nullptr;
	RB_tree_node* _parent = nullptr;
	Color _color = red;

	RB_tree_node(const std::pair<K, V>& key_value = std::pair<K, V>())
		: _key_value(key_value)
	{}
};

template<class K, class V>
class RB_tree
{
	using node = RB_tree_node<K, V>;
public:
	bool insert(const std::pair<K, V>& key_value)
	{
		if (_root == nullptr)
		{
			_root = new node(key_value);
			_root->_color = black;
			return true;
		}
		node* parent = _root;
		node* cur = _root;
		while (cur)
		{
			if (key_value.first > cur->_key_value.first)
			{
				parent = cur;
				cur = cur->_right;
			}
			else if (key_value.first < cur->_key_value.first)
			{
				parent = cur;
				cur = cur->_left;
			}
			else
			{
				return false;
			}
		}
		cur = new node(key_value);
		if (cur->_key_value.first > parent->_key_value.first)
		{
			parent->_right = cur;
		}
		else
		{
			parent->_left = cur;
		}
		cur->_parent = parent;

		while (parent->_color == red)
		{
			node* grandparent = parent->_parent;
			node* uncle = nullptr;
			if (parent == grandparent->_left)
			{
				uncle = grandparent->_right;
				if (uncle && uncle->_color == red)
				{
					grandparent->_color = red;
					parent->_color = black;
					uncle->_color = black;

					cur = grandparent;
					parent = cur->_parent;

					if (grandparent == _root)
					{
						break;
					}
				}
				else
				{
					if (cur == parent->_left)
					{
						rotate_right(grandparent);
						parent->_color = black;
						grandparent->_color = red;
					}
					else
					{
						rotate_left(parent);
						rotate_right(grandparent);
						cur->_color = black;
						grandparent->_color = red;
					}
					break;
				}
			}
			else
			{
				uncle = grandparent->_left;
				if (uncle && uncle->_color == red)
				{
					grandparent->_color = red;
					parent->_color = black;
					uncle->_color = black;

					cur = grandparent;
					parent = cur->_parent;

					if (grandparent == _root)
					{
						break;
					}
				}
				else
				{
					if (cur == parent->_right)
					{
						rotate_left(grandparent);
						parent->_color = black;
						grandparent->_color = red;
					}
					else
					{
						rotate_right(parent);
						rotate_left(grandparent);
						cur->_color = black;
						grandparent->_color = red;
					}
					break;
				}
			}
		}

		_root->_color = black;
		return true;
	}

	int height()
	{
		return _height(_root);
	}

	size_t size()
	{
		return _size(_root);
	}

	node* find(const K& key)
	{
		node* cur = _root;
		while (cur)
		{
			if (key > cur->_key_value.first)
			{
				cur = cur->_right;
			}
			else if (key < cur->_key_value.first)
			{
				cur = cur->_left;
			}
			else
			{
				return cur;
			}
		}
		return nullptr;
	}
private:
	void rotate_right(node*& parent)
	{
		node* sub_left = parent->_left;
		node* sub_left_right = sub_left->_right;
		parent->_left = sub_left_right;
		sub_left->_right = parent;
		sub_left->_parent = parent->_parent;
		parent->_parent = sub_left;
		if (sub_left_right)
		{
			sub_left_right->_parent = parent;
		}
		if (parent == _root)
		{
			_root = sub_left;
		}
		else
		{
			if (parent == sub_left->_parent->_left)
			{
				sub_left->_parent->_left = sub_left;
			}
			else
			{
				sub_left->_parent->_right = sub_left;
			}
		}
	}

	void rotate_left(node*& parent)
	{
		node* sub_right = parent->_right;
		node* sub_right_left = sub_right->_left;
		parent->_right = sub_right_left;
		sub_right->_left = parent;
		sub_right->_parent = parent->_parent;
		parent->_parent = sub_right;
		if (sub_right_left)
		{
			sub_right_left->_parent = parent;
		}
		if (parent == _root)
		{
			_root = sub_right;
		}
		else
		{
			if (parent == sub_right->_parent->_left)
			{
				sub_right->_parent->_left = sub_right;
			}
			else
			{
				sub_right->_parent->_right = sub_right;
			}
		}
	}
private:
	int _height(node*& root) const
	{
		if (root == nullptr)
		{
			return 0;
		}
		int left_height = _height(root->_left);
		int right_height = _height(root->_right);
		return (left_height > right_height ? left_height : right_height) + 1;
	}

	size_t _size(node*& root) const
	{
		if (root == nullptr)
		{
			return 0;
		}
		return _size(root->_left) + _size(root->_right) + 1;
	}
private:
	node* _root = nullptr;
};