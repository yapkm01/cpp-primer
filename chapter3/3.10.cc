/*
 * Exercise 3.10:
 * Write a program that reads a string of characters including
 * punctuation and writes what was read but with the punctuation removed.
 */

#include <cctype>
#include <iostream>
using namespace std;

int main() {
	string s("Hello, World!!!");
	for (auto c : s)
		if (!ispunct(c))
			cout << c;
	cout << endl;
	return 0;
}
