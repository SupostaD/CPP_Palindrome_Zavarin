#include <iostream>
using namespace std;

bool isPalindrome(int x)
{
	if (x < 0 || (x % 10 == 0 && x != 0)){
		return false;
	}

	int reversedHalf = 0;

	while (x > reversedHalf) {
		reversedHalf = reversedHalf * 10 + x % 10;
		x /= 10;
	}

	return (x == reversedHalf || x == reversedHalf / 10);
}

int main() 
{
	while (true) {
		int userInput;

		cout << "Enter the number to see if it's a palindrome: ";
		cin >> userInput;
		if (isPalindrome(userInput)) {
			cout << "\nPalindrome!\n\n";
		}
		else cout << "\nNot a palindrome!\n\n";
	}
}