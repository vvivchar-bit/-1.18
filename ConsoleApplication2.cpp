#include <iostream>
#include <cstring>
using namespace std;

int countWords(const char* text) {
    int count = 0;
    bool inWord = false;

    for (int i = 0; text[i] != '\0'; i++) {
        if (text[i] != ' ' && !inWord) {
            count++;
            inWord = true;
        }
        else if (text[i] == ' ') {
            inWord = false;
        }
    }

    return count;
}

int getFirstWord(const char* text, char* firstWord) {
    int i = 0;
    int length = 0;

    while (text[i] == ' ') {
        i++;
    }

    while (text[i] != ' ' && text[i] != '\0') {
        firstWord[length] = text[i];
        i++;
        length++;
    }

    firstWord[length] = '\0';

    return length;
}

int main() {
    char sentence[100];
    char firstWord[50];

    cout << "Enter sentence: ";
    cin.getline(sentence, sizeof(sentence));

    cout << endl;

    cout << "Entered sentence: " << sentence << endl;
    cout << "Length of sentence: " << strlen(sentence) << endl;
    cout << "Number of words: " << countWords(sentence) << endl;

    int firstWordLength = getFirstWord(sentence, firstWord);

    cout << "First word: " << firstWord << endl;
    cout << "Length of first word: " << firstWordLength << endl;

    return 0;
}
