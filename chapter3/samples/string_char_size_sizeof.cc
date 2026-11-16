#include <iostream>
#include <string>
#include <cstring>
using namespace std;

int main() {
	string s1;
	cout << "printing \'\\0\' -->" << s1[0] << "<--" << endl; // printing '\0'
	cout << "s1.size() = " << s1.size() << endl; // does not include '\0' in size
	cout << "s1.sizeof() = " << sizeof(s1) << endl; // return the size of string object, not the length of the string
							
	string s2 = "abc";
	cout << "printing \'\\0\' -->" << s2[4] << "<--" << endl; // printing '\0'
	cout << "s2.size() = " << s2.size() << endl; // does not include '\0' in size
	cout << "s2.sizeof() = " << sizeof(s2) << endl; // return the size of string object, not the length of the string

	const char* c = "abcde";
	cout << "strlen(c) = " << strlen(c) << endl; // return length of the string, not including '\0'
	cout << "sizeof(c) = " <<  sizeof(c) << endl; // return the size of the pointer
	return 0;
}
