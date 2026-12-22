#include <iostream>
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int minDeletion(string s, int k) {
    vector<int> freq(26, 0);
    for (int i = 0; i < s.size(); i++) {
        freq[s[i] - 'a']++;
    }

    sort(freq.begin(), freq.end());
    int distinct = 0, j = 25;
    while (j >= 0 && freq[j] != 0) {
        distinct++; j--;
    }

    int d = distinct - k;
    if (d <= 0)
        return 0;
    
    int ans = 0;
    for (int i = 0; i < d; i++) {
        ans += freq[++j];
    }
    return ans;
}

/*
qwertsurythgjfidksolpavbcncxmxxnzvxfsddhl
25
*/

int main() {
    string s;
    int k;

    while (cin >> s >> k) {
        cout << minDeletion(s, k) << endl;
    }

    return 0;
}