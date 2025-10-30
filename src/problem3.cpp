#include <iostream>
#include <string>
using namespace std;

bool is_anagram(string &s,string &t) {
    if (s.length() != t.length()) {
        return false;
    }

    int temp[26] = {0};

    for (int i = 0; i < s.length(); i++) {
        temp[s[i] - 'a']++;
        temp[t[i] - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (temp[i] != 0) {
            return false;
        }
    }
    return true;
}

int main() {
    string s,t;
    getline(cin,s);
    getline(cin,t);
    if (is_anagram(s,t)) {
        cout<<"true"<<endl;
    }
    else {
        cout<<"false"<<endl;
    }
    return 0;
}