#include <iostream>
#include <string>
using namespace std;

int count(const string&s,char a) {
    int len  = s.length();
    int count = 0;
    for (int i = 0;i<len;i++) {
        if (s[i]==a) {
            count++;
        }
    }
    return count;
}

int main() {
    string s;
    getline(cin,s);
    char c;
    cin>>c;
    cout<<count(s,c);
    return 0;
}