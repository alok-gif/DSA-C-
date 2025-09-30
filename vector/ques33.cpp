#include <iostream>
#include <algorithm> // for reverse
#include <string>

using namespace std;

int main() {
    int n, k;
    cin >> n >> k;
    string s;
    cin >> s;

    for (int i = 0; i < n; i += k) {
        if ((i / k) % 2 == 1) {
            reverse(s.begin() + i, s.begin() + i + k);
        }
    }

    cout << s << endl;
    return 0;
}

