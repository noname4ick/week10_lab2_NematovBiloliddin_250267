#include <iostream>
#include <string>
using namespace std;

bool is_palindrome(string &s){
    char old[s.length()];
    char next[s.length()];
    for(int i=0; i<s.length(); i++) {
        old[i] = s[i];
    }
    int len = s.length();
    for(int i=0,j = len - 1; i < len; i++,j--) {
        if (old[i] >= 'A' && next[i] <= 'Z') {
            old[i] = s[i] - 32;
        }
        next[j] = old[i];
    }
    if (strcmp(old, next) == 0) {
        return true;
    }
    return false;

}

int main() {
    string s;
    getline(cin,s);
    if (is_palindrome(s)) {
        cout<<"true"<<endl;
    }
    else {
        cout<<"false"<<endl;
    }
    return 0;
}