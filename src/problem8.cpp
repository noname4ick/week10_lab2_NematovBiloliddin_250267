#include <iostream>

using namespace std;
char to_lower(char c) {
    if (c >= 'A' && c <= 'Z') {
        return c + ('a' - 'A');
    }
    return c;
}


void count(const char s[],int counts[]) {

    for (int i = 0; i < 26;i++) {
        for (int j = 0; j < strlen(s); j++) {
            char c = s[j];
            if (c > 'A' && c <= 'Z') {
            c = tolower(c);
            }
            if (c == char(i+97)){
                counts[i] = counts[i] + 1;
            }
        }
    }

}

int main() {
    int counts[26] = {0};
    char s[100];
    char c = '_';
    int j = 0;
    while (c != '\n') {
        c = getchar();
        s[j] = c;
        j++;
    }

    count(s,counts);
    int count = 0;
    for (int i = 0; i < 26; i++) {
        if (counts[i] != 0) {
            count++;
        }
    }
    cout << count+1;
    return 0;
}