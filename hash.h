#include <iostream>
#include <string>
#include <cmath>

using namespace std;

struct Node {
    string value;
    Node* next;
};

class HashTable {
private:
    int k;
    Node** table; // Array of pointers to nodes

public:
    HashTable(int k);
    ~HashTable();
    void insert(string text);
    void printSlots();
    void printSlotLengths();
    float calculateStandardDeviation();
};

int hash_function(string text, int k); // Updated hash function declaration
