#pragma once
#include<iostream>
#include<cassert>

template<class K, class V>
struct AVL_tree_node
{
	std::pair<K, V> _key_value;
	AVL_tree_node* _left = nullptr;
	AVL_tree_node* _right = nullptr;
	AVL_tree_node* _parent = nullptr;
	int _balance_factor = 0;

	AVL_tree_node(const std::pair<K, V>& key_value = std::pair<K, V>())
		: _key_value(key_value)
	{}
};

template<class K, class V>
class AVL_tree
{
	using node = AVL_tree_node<K, V>;
public:
	bool insert(const std::pair<K, V>& key_value)
	{
		if (_root == nullptr)
		{
			_root = new node(key_value);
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
		if (key_value.first > parent->_key_value.first)
		{
			parent->_right = new node(key_value);
			parent->_right->_parent = parent;
			cur = parent->_right;
		}
		else
		{
			parent->_left = new node(key_value);
			parent->_left->_parent = parent;
			cur = parent->_left;
		}
		while (parent)
		{
			if (cur == parent->_left)
			{
				parent->_balance_factor--;
			}
			else
			{
				parent->_balance_factor++;
			}
			if (parent->_balance_factor == 0)
			{
				return true;
			}
			else if (parent->_balance_factor == 1 || parent->_balance_factor == -1)
			{
				parent = parent->_parent;
				cur = cur->_parent;
			}
			else if (parent->_balance_factor == 2 || parent->_balance_factor == -2)
			{
				if (parent->_balance_factor == 2 && cur->_balance_factor == 1)
				{
					rotate_left(parent);
					return true;
				}
				else if (parent->_balance_factor == -2 && cur->_balance_factor == -1)
				{
					rotate_right(parent);
					return true;
				}
				else if (parent->_balance_factor == 2 && cur->_balance_factor == -1)
				{
					rotate_right_left(parent);
					return true;
				}
				else if (parent->_balance_factor == -2 && cur->_balance_factor == 1)
				{
					rotate_left_right(parent);
					return true;
				}
				else
				{
					perror("insert: parent->_balance_factor == 2 || parent->_balance_factor == -2");
					assert(false);
				}
			}
			else
			{
				perror("insert: parent->_balance_factor");
				assert(false);
			}
		}
		return true;
	}
	void in_order()
	{
		_in_order(_root);
	}
	int height()
	{
		return _height(_root);
	}
	bool is_balance_tree()
	{
		return _is_balance_tree(_root);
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
		if (sub_left_right != nullptr)
		{
			sub_left_right->_parent = parent;
		}
		sub_left->_parent = parent->_parent;
		parent->_parent = sub_left;
		if (parent == _root)
		{
			_root = sub_left;
		}
		if (sub_left->_parent != nullptr)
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
		sub_left->_balance_factor = 0;
		parent->_balance_factor = 0;
	}
	void rotate_left(node*& parent)
	{
		node* sub_right = parent->_right;
		node* sub_right_left = sub_right->_left;
		parent->_right = sub_right_left;
		sub_right->_left = parent;
		if (sub_right_left != nullptr)
		{
			sub_right_left->_parent = parent;
		}
		sub_right->_parent = parent->_parent;
		parent->_parent = sub_right;
		if (parent == _root)
		{
			_root = sub_right;
		}
		if (sub_right->_parent != nullptr)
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
		sub_right->_balance_factor = 0;
		parent->_balance_factor = 0;
	}
	void rotate_left_right(node*& parent)
	{
		node* sub_left = parent->_left;
		node* sub_left_right = sub_left->_right;
		int balance_factor = sub_left_right->_balance_factor;
		rotate_left(sub_left);
		rotate_right(parent);
		if (balance_factor == 0)
		{
			sub_left_right->_balance_factor = 0;
			sub_left_right->_left->_balance_factor = 0;
			sub_left_right->_right->_balance_factor = 0;
		}
		else if (balance_factor == -1)
		{
			sub_left_right->_balance_factor = 0;
			sub_left_right->_left->_balance_factor = 0;
			sub_left_right->_right->_balance_factor = 1;
		}
		else if (balance_factor == 1)
		{
			sub_left_right->_balance_factor = 0;
			sub_left_right->_left->_balance_factor = -1;
			sub_left_right->_right->_balance_factor = 0;
		}
		else
		{
			perror("rotate_left_right: balance_factor");
			assert(false);
		}
	}
	void rotate_right_left(node*& parent)
	{
		node* sub_right = parent->_right;
		node* sub_right_left = sub_right->_left;
		int balance_factor = sub_right_left->_balance_factor;
		rotate_right(sub_right);
		rotate_left(parent);
		if (balance_factor == 0)
		{
			sub_right_left->_balance_factor = 0;
			sub_right_left->_left->_balance_factor = 0;
			sub_right_left->_right->_balance_factor = 0;
		}
		else if (balance_factor == -1)
		{
			sub_right_left->_balance_factor = 0;
			sub_right_left->_left->_balance_factor = 0;
			sub_right_left->_right->_balance_factor = 1;
		}
		else if (balance_factor == 1)
		{
			sub_right_left->_balance_factor = 0;
			sub_right_left->_left->_balance_factor = -1;
			sub_right_left->_right->_balance_factor = 0;
		}
		else
		{
			perror("rotate_right_left: balance_factor");
			assert(false);
		}
	}
private:
	void _in_order(node*& root) const
	{
		if (root == nullptr)
		{
			return;
		}
		_in_order(root->_left);
		std::cout << root->_key_value.first << ':' << root->_key_value.second << std::endl;
		_in_order(root->_right);
	}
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
	bool _is_balance_tree(node*& root) const
	{
		if (root == nullptr)
		{
			return true;
		}
		int left_height = _height(root->_left);
		int right_height = _height(root->_right);
		int balance_factor = right_height - left_height;
		if (balance_factor > 1 || balance_factor < -1)
		{
			perror("balance_factor");
			return false;
		}
		if (balance_factor != root->_balance_factor)
		{
			perror("root->_balance_factor != balance_factor");
			return false;
		}
		return _is_balance_tree(root->_left) && _is_balance_tree(root->_right);
	}
private:
	node* _root = nullptr;
};