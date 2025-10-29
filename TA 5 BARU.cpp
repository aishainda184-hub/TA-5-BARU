#include <iostream>
using namespace std;

struct Node {
    int ukuranSepatu;
    Node* left;
    Node* right;

    Node(int u) : ukuranSepatu(u), left(nullptr), right(nullptr) {}
};

Node* insertNode(Node* root, int ukuranSepatu) {
    if (!root) return new Node(ukuranSepatu);
    if (ukuranSepatu < root->ukuranSepatu) {
        root->left = insertNode(root->left, ukuranSepatu);
    } else if (ukuranSepatu > root->ukuranSepatu) {
        root->right = insertNode(root->right, ukuranSepatu);
    }
    return root;
}

bool searchNode(Node* root, int ukuranSepatu) {
    if (!root) return false;
    if (root->ukuranSepatu == ukuranSepatu) return true;
    if (ukuranSepatu < root->ukuranSepatu)
        return searchNode(root->left, ukuranSepatu);
    return searchNode(root->right, ukuranSepatu);
}

void inorder(Node* root) {
    if (!root) return;
    inorder(root->left);
    cout << root->ukuranSepatu << " ";
    inorder(root->right);
}

int findMin(Node* root) {
    if (!root) return -1;
    while (root->left) root = root->left;
    return root->ukuranSepatu;
}

int main() {
    Node* root = nullptr;
    int pilih, ukuran;

    do {
        cout << "\n=== SISTEM UKURAN SEPATU BST ===\n";
        cout << "1. Tambah Ukuran Sepatu\n";
        cout << "2. Cari Ukuran Sepatu\n";
        cout << "3. Tampilkan Ukuran Terurut\n";
        cout << "4. Ukuran Paling Kecil\n";
        cout << "5. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        if (pilih == 1) {
            cout << "Masukkan ukuran sepatu: ";
            cin >> ukuran;
            root = insertNode(root, ukuran);
            cout << "Berhasil ditambahkan.\n";
        } 
        else if (pilih == 2) {
            cout << "Masukkan ukuran sepatu: ";
            cin >> ukuran;
            if (searchNode(root, ukuran))
                cout << "Ukuran tersedia!\n";
            else
                cout << "Ukuran tidak ditemukan.\n";
        }
        else if (pilih == 3) {
            cout << "Daftar ukuran (terkecil-terbesar): ";
            inorder(root);
            cout << endl;
        }
        else if (pilih == 4) {
            int min = findMin(root);
            if (min != -1)
                cout << "Ukuran terkecil: " << min << endl;
            else
                cout << "Data masih kosong!\n";
        }

    } while (pilih != 5);

    cout << "Program selesai.\n";
    return 0;
}
