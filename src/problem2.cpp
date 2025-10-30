#include <iostream>

using namespace std;


void reverse(const char *line) {
    int len = strlen(line)-1;
    while (len >= 0) {
        cout<<line[len];
        len--;
    }
}
int main() {
    char line[100];
    char c = '_';
    int i = 0;
    cout<<"Enter a string: "<<endl;
    while (c != '\n') {
        c = getchar();
        line[i] = c;
        i++;
    }
    cout<<"Here goes the reverse: ";
    reverse(line);
    return 0;
}