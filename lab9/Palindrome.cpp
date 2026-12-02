#include <iostream>
#include <cstring>
using namespace std;

int main() {
    char word[10]; // declare character array to store the word (input)
    char reverse[10]; // declare character array to store the reverse word
    int length; // declare variable to store the array length
    cout << "Enter a word: ";
    cin >> word; // input word

    // Find the length of word
    length = strlen(word);

    // Change the word to upper case
    for (int i = 0; i < length; i++) {
        // update the element to upper case
        word[i] = static_cast<char>(toupper(word[i]));
    }

    // Copy the word in reverse manner.
    // Start read the word from the last to the first character.
    // Start store the reverse word from subscript 0.
    for (int fwd = length - 1, bwd = 0; fwd >= 0; fwd--, bwd++) {
        reverse[bwd] = word[fwd];
    }

    // Compare both word and reverse arrays (character-by-character)
    for (int i = 0; i < length; i++) {
        // if both elements of the same subscript are not identical
        if (word[i] != reverse[i])
        {
            cout << "This is a regular word\n"; // display the result
            break; // exit the loop
        }
        // if comparison reach the last subscript
        // this code only executed if both elements are identical
        if (i == length - 1)
            cout << "This is a palindrome word\n"; // display the result
    }
    return 0;
}