#pragma once
#include<iostream>

enum Color
{
	red,
	black
};

template<class T>
struct RB_tree_node
{
	T _data;
	RB_tree_node* _left = nullptr;
	RB_tree_node* _right = nullptr;
	RB_tree_node* _parent = nullptr;
	Color _color = red;

	RB_tree_node(const T& data = T())
		: _data(data)
	{}
};

template<class T, class Ref, class Ptr>
struct RB_tree_iterator
{
	using node = RB_tree_node<T>;
	using self = RB_tree_iterator<T, Ref, Ptr>;

	node* _iterator_node = nullptr;
	node* _root = nullptr;

	RB_tree_iterator(node* iterator_node, node* root)
		: _iterator_node(iterator_node)
		, _root(root)
	{}

	Ref operator*()
	{
		return _iterator_node->_data;
	}

	Ptr operator->()
	{
		return &(_iterator_node->_data);
	}

	bool operator==(const self& other)
	{
		return _iterator_node == other._iterator_node;
	}

	bool operator!=(const self& other)
	{
		return _iterator_node != other._iterator_node;
	}

	self operator++()
	{
		if (_iterator_node->_right)
		{
			node* min = _iterator_node->_right;
			while (min->_left)
			{
				min = min->_left;
			}
			_iterator_node = min;
			return { min, _root };
		}
		else
		{
			node* parent = _iterator_node->_parent;
			node* current = _iterator_node;
			while (parent && current != parent->_left)
			{
				parent = parent->_parent;
				current = current->_parent;
			}
			_iterator_node = parent;
			return { parent, _root };
		}
	}

	self operator++(int)
	{
		self temp = *this;
		if (_iterator_node->_right)
		{
			node* min = _iterator_node->_right;
			while (min->_left)
			{
				min = min->_left;
			}
			_iterator_node = min;
		}
		else
		{
			node* parent = _iterator_node->_parent;
			node* current = _iterator_node;
			while (parent && current != parent->_left)
			{
				parent = parent->_parent;
				current = current->_parent;
			}
			_iterator_node = parent;
		}
		return temp;
	}

	self operator--()
	{
		if (_iterator_node == nullptr)
		{
			node* max = _root;
			while (max->_right)
			{
				max = max->_right;
			}
			_iterator_node = max;
			return { max, _root };
		}
		else if (_iterator_node->_left)
		{
			node* max = _iterator_node->_left;
			while (max->_right)
			{
				max = max->_right;
			}
			_iterator_node = max;
			return { max, _root };
		}
		else
		{
			node* parent = _iterator_node->_parent;
			node* current = _iterator_node;
			while (parent && current != parent->_right)
			{
				parent = parent->_parent;
				current = current->_parent;
			}
			_iterator_node = parent;
			return { parent, _root };
		}
	}

	self operator--(int)
	{
		self temp = *this;
		if (_iterator_node == nullptr)
		{
			node* max = _root;
			while (max->_right)
			{
				max = max->_right;
			}
			_iterator_node = max;
		}
		else if (_iterator_node->_left)
		{
			node* max = _iterator_node->_left;
			while (max->_right)
			{
				max = max->_right;
			}
			_iterator_node = max;
		}
		else
		{
			node* parent = _iterator_node->_parent;
			node* current = _iterator_node;
			while (parent && current != parent->_right)
			{
				parent = parent->_parent;
				current = current->_parent;
			}
			_iterator_node = parent;
		}
		return temp;
	}
};

template<class K, class T, class KeyOfT>
class RB_tree
{
	using node = RB_tree_node<T>;
public:
	using iterator = RB_tree_iterator<T, T&, T*>;
	using const_iterator = RB_tree_iterator<T, const T&, const T*>;

	iterator begin()
	{
		node* min = _root;
		while (min->_left)
		{
			min = min->_left;
		}
		return { min, _root };
	}

	iterator end()
	{
		return { nullptr, _root };
	}

	const_iterator begin() const
	{
		node* min = _root;
		while (min->_left)
		{
			min = min->_left;
		}
		return { min, _root };
	}

	const_iterator end() const
	{
		return { nullptr, _root };
	}

	std::pair<iterator, bool> insert(const T& data)
	{
		KeyOfT KofT;
		if (_root == nullptr)
		{
			_root = new node(data);
			_root->_color = black;
			return { { _root, _root }, true };
		}
		node* parent = _root;
		node* cur = _root;
		while (cur)
		{
			if (KofT(data) > KofT(cur->_data))
			{
				parent = cur;
				cur = cur->_right;
			}
			else if (KofT(data) < KofT(cur->_data))
			{
				parent = cur;
				cur = cur->_left;
			}
			else
			{
				return { { cur, _root }, false };
			}
		}
		cur = new node(data);
		node* temp = cur;
		if (KofT(cur->_data) > KofT(parent->_data))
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
		return { { temp, _root }, true };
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
		KeyOfT KofT;
		node* cur = _root;
		while (cur)
		{
			if (key > KofT(cur->_data))
			{
				cur = cur->_right;
			}
			else if (key < KofT(cur->_data))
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

	RB_tree() = default;

	~RB_tree()
	{
		destroy(_root);
		_root = nullptr;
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

	void destroy(node*& root)
	{
		if (root == nullptr)
		{
			return;
		}
		destroy(root->_left);
		destroy(root->_right);
		delete root;
	}
private:
	node* _root = nullptr;
};