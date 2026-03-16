#include <iostream>
#include <string>
#include "hash.h"

using namespace std;
//constructor for hashtable class
HashTable::HashTable(int k) {
    this->k = k;
    table = new Node*[k];//allocate memory
    for (int i = 0; i < k; ++i)
        table[i] = nullptr;
}
//destructor 
HashTable::~HashTable() {
    for (int i = 0; i < k; ++i) {
        Node* current = table[i];
        while (current != nullptr) {
            Node* next = current->next;
            delete current;
            current = next;
        }
    }
    delete[] table;
}
//puts given string into hash table
void HashTable::insert(string text) {
    int index = hash_function(text, k);
   Node* newNode = new Node;
newNode->value = text;
newNode->next = nullptr;

    if (table[index] == nullptr) {
        table[index] = newNode;
    } else {
        newNode->next = table[index];
        table[index] = newNode;
    }
}
//prints the content for first 5 slot
void HashTable::printSlots() {
    for (int i = 0; i < 5; ++i) {
        cout << "Slot " << i << ": ";
        Node* current = table[i];
        while (current != nullptr) {
            cout << current->value << " ";
            current = current->next;
        }
        cout << endl;
    }
}
//lenght of each slot in the table
void HashTable::printSlotLengths() {
    for (int i = 0; i < k; ++i) {
        cout << "Slot " << i << ": ";
        int length = 0;
        Node* current = table[i];
        while (current != nullptr) {
            ++length;
            current = current->next;
        }
        cout << length << endl;
    }
}
//to calculate deviation 
float HashTable::calculateStandardDeviation() {
    int sum = 0;
    int count = 0;

    for (int i = 0; i < k; ++i) {
        Node* current = table[i];
        while (current != nullptr) {
            ++count;
            current = current->next;
        }
        sum += count * count;
        count = 0;
    }

    float mean = static_cast<float>(sum) / k;
    float variance = 0;

    for (int i = 0; i < k; ++i) {
        Node* current = table[i];
        while (current != nullptr) {
            ++count;
            current = current->next;
        }
        variance += pow(count - mean, 2);
        count = 0;
    }

    return sqrt(variance / k);
}
//to calc the index for given string 
int hash_function(string text, int k) {
    // Implement your own hash function here
    int hash = 0;
    for (char ch : text) {
        hash += static_cast<int>(ch);
    }
    return hash % k;
}