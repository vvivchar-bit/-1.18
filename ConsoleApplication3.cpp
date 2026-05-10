#include <iostream>
#include <cstring>
using namespace std;

bool isVowel(char ch) {
    char vowels[] = "aeiouAEIOU";

    for (int i = 0; vowels[i] != '\0'; i++) {
        if (ch == vowels[i]) {
            return true;
        }
    }

    return false;
}

void replaceVowels(char* text, char replacement) {
    for (int i = 0; text[i] != '\0'; i++) {
        if (isVowel(text[i])) {
            text[i] = replacement;
        }
    }
}

int main() {
    char text[100];
    char copiedText[100];
    char substring[30];
    char symbol;
    char replacement;

    cout << "Enter text: ";
    cin.getline(text, sizeof(text));

    cout << "Enter symbol to find: ";
    cin >> symbol;

    cin.ignore();

    cout << "Enter substring to find: ";
    cin.getline(substring, sizeof(substring));

    cout << "Enter replacement for vowels: ";
    cin >> replacement;

    strcpy_s(copiedText, sizeof(copiedText), text);

    cout << endl;

    cout << "Original text: " << text << endl;
    cout << "Copied text: " << copiedText << endl;

    cout << endl;

    if (strchr(text, symbol) != nullptr) {
        cout << "Symbol '" << symbol << "' was found in text." << endl;
    }
    else {
        cout << "Symbol '" << symbol << "' was not found in text." << endl;
    }

    if (strstr(text, substring) != nullptr) {
        cout << "Substring \"" << substring << "\" was found in text." << endl;
    }
    else {
        cout << "Substring \"" << substring << "\" was not found in text." << endl;
    }

    cout << endl;

    cout << "Comparing first 5 characters of text and copiedText: ";
    cout << strncmp(text, copiedText, 5) << endl;

    replaceVowels(text, replacement);

    cout << "Text after replacing vowels: " << text << endl;

    return 0;
}
