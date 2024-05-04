#include<iostream>
#include<string>
using namespace std;

class animal
{
public:

	animal(int _old)
		:old(_old)
	{

	}

	void move()
	{
		cout << old << endl;
	}

	virtual ~animal() = default;
private:
	char old;
	char old1;
	char old2;
	int a;
	char old3;
	/*char old4;
	char old5;
	char old6;
	char old7;*/
};

//
//class teacher :virtual public animal
//{
//public:
//	teacher(int _old)
//		:animal(_old)
//	{
//
//	}
//	void sum()
//
//	{
//		cout << "HH" << endl;
//	}
//private:
//};
//
//class student :virtual public animal
//{
//public:
//	student(int _old)
//		:
//		animal(_old)
//	{
//
//	}
//
//private:
//};
//
//
//class cat :public student, public teacher
//{
//public:
//
//	cat(int _old)
//		:
//		animal(_old),
//		student(_old),
//		teacher(_old)
//	{
//		//old = _old;
//	}
//
//
//private:
//	int old;
//};

int main()
{
	animal a(9);
	cout << sizeof(animal);
	return 0;
}