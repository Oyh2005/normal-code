#pragma once
//假定K默认为int
#include<iostream>
#include<vector>
#include<string>
#include<utility>
using namespace std;
template<class K,class V>
struct Hash_Table_Node
{
	Hash_Table_Node()
		:
		_kv(),
		next(nullptr),
		_state(true)
	{

	}

	Hash_Table_Node(pair<const K, V> obj)//构造函数
		:
		_kv(obj),
		next(nullptr),
		_state(true)
	{
	}

	Hash_Table_Node(const Hash_Table_Node& obj)//拷贝构造
	{
		*this = obj;
	}

	void operator =(const Hash_Table_Node& obj)
	{
		_kv = make_pair(obj._kv.first, obj._kv.second);
		_state = obj._state;
		next = obj.next;
	}
	pair< K, V> _kv;
	Hash_Table_Node* next;
	bool _state;
};


template<class K,class V>
class Hash_table
{
	typedef Hash_Table_Node<K, V> Node;
	typedef Hash_table<K, V> Self;
public:

	Hash_table(int cap = 10)//构造函数
		:
		_size(cap)
	{
		_data.resize(_size, Node());
	}

	Hash_table(const Hash_table& obj)//拷贝构造
	{
		_data.clear();
		_size = obj._size;
		_data.reserve(_size);
		for (int i = 0; i < _size; i++)
		{
			_data[i] = obj._data[i];
			Node* cur = obj._data[i].next;
			Node* des = &_data[i];
			while (cur)
			{
				des->next = new Node(cur->_kv);
				des = des->next;
				cur = cur->next;
			}
		}
		
	}

	Hash_table(const Hash_table&& obj)
	{
		_data.clear();
		_size = obj._size;
		swap(_data, obj._data);
	}

	void insert(const pair<K, V> obj)
	{
		int haxi = obj.first % _size;
		Node* New_Node = new Node(make_pair(obj.first % _size, obj.second));
		New_Node->next = _data[haxi].next;
		_data[haxi].next = New_Node;
	}

	pair<bool,int> find(int pos)
	{
		int haxi = pos % _size;
		Node* cur = _data[haxi].next;
		while (cur)
		{
			if (cur->_kv.first == pos)
			{
				return make_pair(true, cur->_kv.second);
			}
		}
		return make_pair(false, -1);
	}

private:
	int _size;
	vector<Node> _data;
};