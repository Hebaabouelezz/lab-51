#include<iostream>
using namespace std;
int main() {
	int m = 10, n, o, *z;
	z = &m;


	cout << z<<endl;
	cout << *z << endl;
	cout << &m << endl;
	z = &n;
	cout << &n << endl;
	z = &o;
	cout << &o << endl;
	return 0;
}
