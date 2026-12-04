#include <iostream>
#include <string>
using namespace std;

int firstMatchingIndex(string s) {
	int n = s.size();
	for (int i = 0; i < n / 2; i++) {
		if (s[i] == s[n - i - 1])
			return i;
	}
	
	if (n % 2) // odd
		return n / 2;
	else
		return -1;
}

int main() {
	string s;
	while (cin >> s) {
		cout << "ANS = " << firstMatchingIndex(s) << endl;
	}
	return 0;
}