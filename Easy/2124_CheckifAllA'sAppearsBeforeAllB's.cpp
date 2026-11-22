#include <iostream>
#include <string>
using namespace std;

bool checkString(string s) {
	bool flag = false;
	for (int i = 0; i < s.size(); i++) {
		if (s[i] == 'b') {
			flag = true;
		}
		else if (flag && s[i] == 'a') {
			return false;
		}
	}
	return true;
}

int main() {
	string s;
	while (cin >> s) {
		cout << "ANS = " << checkString(s) << "\n";
	}
	return 0;
}