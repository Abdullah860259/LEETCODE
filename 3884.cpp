#include <iostream>
#include <string>

using namespace std;

int firstMatchingIndex(string s) {
        int mid = -1;
        int n = s.length();
        if (n % 2 == 0)
            mid = (n - 1) / 2;
        else
            mid = n / 2;
        for (int i = 0; i <= mid; i++) {
            if (s[i] == s[n - i - 1]) {
                return i;
            }
        }
        return -1;
    }

int main() {
    string s = "abcdab";
    int i = firstMatchingIndex(s);
    cout << i << endl;
    return 0;
}