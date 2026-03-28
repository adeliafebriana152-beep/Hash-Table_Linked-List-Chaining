#include <iostream>
#include <string>
using namespace std;

struct Node {
    string nama;
    Node* next;
};

int hashFunction(string nama) {
    int sum = 0;
    for (int i = 0; i < nama.length(); i++) {
        sum += (int)nama[i];
    }
    return sum % 10;
}

int main() {
    string more = "Y";

    Node* table[10] = {NULL};

    while (more == "Y" || more == "y") {
        string input;
        cout << "Masukkan nama: ";
        cin >> input;

        int index = hashFunction(input);

        Node* newNode = new Node;
        newNode->nama = input;
        newNode->next = NULL;

        if (table[index] == NULL) {
            table[index] = newNode;
        } 

        else {
            Node* temp = table[index];
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
        }

        cout << "Tambah data lagi? (Y/N): ";
        cin >> more;
    }

    cout << "\nIsi Hash Table (Chaining):\n";
    for (int i = 0; i < 10; i++) {
        cout << "Index " << i << " : ";

        Node* temp = table[i];
        if (temp == NULL) {
            cout << "-";
        } else {
            while (temp != NULL) {
                cout << temp->nama;
                if (temp->next != NULL) cout << " -> ";
                temp = temp->next;
            }
        }
        cout << endl;
    }

    return 0;
}