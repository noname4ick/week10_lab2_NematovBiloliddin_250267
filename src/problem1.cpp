#include <iostream>
#include <string>

using namespace std;

void search_for_character(string line,char c) {
        for(int i=0;i<line.length();i++) {
            if(line[i]==c) {
                cout<<"Found\n";
                return;
            }
        }
    cout<<"Not found\n";
}

int main() {
    string line;
    char c;
    cout<<"Enter a string: "<<endl;
    getline(cin,line);
    cout<<"Enter a character: "<<endl;
    cin>>c;
    search_for_character(line,c);
    return 0;
}