#include"hashtable.h"

int main()
{
	Hash_table<int,int> test;
	test.insert(make_pair(1, 3));
	test.insert(make_pair(19, 4));
	test.insert(make_pair(3, 6));
	test.insert(make_pair(4, 7));

	cout << test.find(1).first << "   " << test.find(1).second << endl;
	cout << test.find(2).first << "   " << test.find(2).second << endl;
	cout << test.find(3).first << "   " << test.find(3).second << endl;
	cout << test.find(4).first << "   " << test.find(4).second << endl;

	auto testt = [&]()
		{
			test.insert(make_pair(1, 3));
		};

	return 0;
}