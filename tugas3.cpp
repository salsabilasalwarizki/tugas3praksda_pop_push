#include <iostream>
using namespace std;

#define MAX 5

int st[MAX];
int top = -1;

// Fungsi Push
void push(int data) {
    if (top == MAX - 1) {
        cout << "Stack penuh (Overflow)" << endl;
    } else {
        top++;
        st[top] = data;
        cout << "Data " << data << " berhasil ditambahkan ke stack" << endl;
    }
}

// Fungsi Pop
void pop() {
    if (top == -1) {
        cout << "Stack kosong (Underflow)" << endl;
    } else {
        cout << "Data " << st[top] << " dihapus dari stack" << endl;
        top--;
    }
}

// Fungsi menampilkan isi stack
void display() {
    if (top == -1) {
        cout << "Stack kosong" << endl;
    } else {
        cout << "Isi Stack: ";
        for (int i = top; i >= 0; i--) {
            cout << st[i] << " ";
        }
        cout << endl;
    }
}

int main() {
    push(10);
    push(20);
    push(30);

    display();

    pop();
    display();

    return 0;
}
