#include <iostream>
#include <string>
using namespace std;

int main() {
    string str;
    char ch;
    int n;
    
    getline(cin, str);  
    cin >> ch;          
    cin >> n;           

    string result = "";
    for (int i = 0; i < str.size(); i++) {
        result += str[i];
        if ((i + 1) % n == 0) {
            result += ch;
        }
    }
    cout << result << endl;

    return 0;
}