/*
CSE 310 Hash Function DIY Contest
Instructor: Yiran "Lawrence" Luo
Your name(s): Harsh BHanushali
Your team alias: 
*/

#include <iostream>
#include <string>
#include "hash.h"
#include <iomanip>
using namespace std;

int main() {
    int k = 0;
    int n = 0;
    string texts[500];

    // WARNING: Start of the tokenizer that loads the input from std::cin, DO NOT change this part!
    cin >> k;
    string line;
    getline(cin, line);

    while (getline(cin, line)) {
        texts[n] = line;
        n++;
    }
    // WARNING: End of the tokenizer, DO NOT change this part!

    HashTable hashTable(k);

    // Insert each token into the hash table
    for (int i = 0; i < n; ++i) {
        hashTable.insert(texts[i]);
    }
//printing
    cout << "==== Printing the contents of the first 5 slots ====" << endl;
    hashTable.printSlots();

    cout << "==== Printing the slot lengths ====" << endl;
    hashTable.printSlotLengths();

    cout << "==== Printing the standard variance ====" << endl;
   cout << fixed << setprecision(4) << hashTable.calculateStandardDeviation() << endl;

    return 0;
}
