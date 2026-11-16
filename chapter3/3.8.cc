/*
 * Exercise 3.8:
 * Rewrite the program in the first exercise, first using a while
 * and again using a traditional for loop. Which of the three approaches do you
 * prefer and why?
 *
 * Answer:
 * The range for loop is maximizes code readability, minimizes boilerplate and 
 * eliminates common indexing errors
 */
 
#include <iostream>
using namespace std;

int main() {
	string str = "while loop";
	decltype(str.size()) index = 0;
	while (index < str.size())
		str[index++] = 'X';
	cout << str << endl;

	for (decltype(str.size()) i = 0; i < str.size(); ++i)
		str[i] = 'Y';
	cout << str << endl;
	return 0;
}

