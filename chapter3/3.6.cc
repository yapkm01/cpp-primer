/*
 * Exercise 3.6:
 * Use a range for to change all the characters in a string to X.
 */

#include <iostream>
using namespace std;

int main() {
	string str = "change me";
	for (auto &c : str)
		c = 'X';
	cout << str << endl;
	return 0;
}

