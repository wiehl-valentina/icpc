#include <iostream>
using namespace std; 

int main() {
    int weight; 
    cin >> weight;

    // checks if input is even and greater than 2
    // * 1 cant be devided in integers
    // * 2 is even but cant be devided into two even parts 
    if (weight % 2 == 0 && weight > 2) 
        cout << "YES";
    else
        cout << "NO"; 
    
    return 0; 
}
