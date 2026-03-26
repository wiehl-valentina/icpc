#include <iostream>
#include <string>
using namespace std;


int main() {
    // * stores the number of words to analyze 
    int n; 
    cin >> n; 
    
    // * iterates as many times as the used entered
    for (int i = 0; i < n; i++) {
        // * stores the i-th word
        string word; 
        cin >> word; 

        // * if it is a way too long word, replaces it with the abbreviation
        if (word.length() > 10) 
            cout << word[0] << word.length()-2 << word[word.length()-1];
        // * if the word isn't way too long, prints it as it is
        else
            cout << word;
        
        // * this line break is absolutely necessary to print a word per line
        cout << "\n";
    }
    
    return 0; 
}