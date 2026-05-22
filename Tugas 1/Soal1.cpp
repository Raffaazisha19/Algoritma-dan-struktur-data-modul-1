#include <conio.h>
#include <iostream>
#include <stdlib.h>
#include <sstream>
#include <vector>

using namespace std;

struct TNode {
    string data;
    TNode *next;
};

TNode *head, *tail;
int pil;
char pilihan[2];
string dataBaru, data;

void init();
int isEmpty();
void tambahDepan();
void tambahBelakang();
void hapusDepan();
void hapusBelakang();
void tampilkan();
void reset();
void cariData();
void hapusData();
void sisipkanSebelum();
void sisipkanSetelah();

int hitungNode() {
    if (isEmpty()) return 0;
    int count = 0;
    TNode *b = head;
    do { count++; b = b->next; } while (b != head);
    return count;
}

int main() {
    init();
    do {
        cout << "Single Linked List Circular (SLLC)\n";
        cout << "====================================\n";
        cout << "1.  Tambah Depan\n";
        cout << "2.  Tambah Belakang\n";
        cout << "3.  Hapus Depan (posisi ke-N)\n";
        cout << "4.  Hapus Belakang (posisi ke-N)\n";
        cout << "5.  Tampilkan Data\n";
        cout << "6.  Hapus Semua Elemen\n";
        cout << "7.  Cari Data\n";
        cout << "8.  Hapus Setiap Data Tertentu\n";
        cout << "9.  Sisipkan Sebelum Data Tertentu\n";
        cout << "10. Sisipkan Setelah Data Tertentu\n";
        cout << "11. Quit\n";
        cout << "Pilihan : ";
        cin >> pilihan;
        pil = atoi(pilihan);

        switch (pil) {
            case 1:  tambahDepan();     break;
            case 2:  tambahBelakang();  break;
            case 3:  hapusDepan();      break;
            case 4:  hapusBelakang();   break;
            case 5:  tampilkan();       break;
            case 6:  reset();           break;
            case 7:  cariData();        break;
            case 8:  hapusData();       break;
            case 9:  sisipkanSebelum(); break;
            case 10: sisipkanSetelah(); break;
            default:
                cout << "\nTERIMA KASIH\n";
                cout << "Program by Muhammad Raffa Azisha"
                     << " (2510817210003).\n";
        }

        cout << "\nPress any key to continue!\n";
        getch();
        system("cls");
    } while (pil < 11);
}

void init() { head = NULL; tail = NULL; }

int isEmpty() { return head == NULL ? 1 : 0; }

void hapusDepanHelper() {
    if (isEmpty()) return;
    TNode *h = head;
    ::data = h->data;
    if (head != tail) {
        head = head->next;
        tail->next = head;
    } else {
        init();
    }
    delete h;
}

void hapusBelakangHelper() {
    if (isEmpty()) return;
    TNode *h = tail;
    ::data = h->data;
    if (head != tail) {
        TNode *nt = head;
        while (nt->next != tail) nt = nt->next;
        tail = nt;
        tail->next = head;
    } else {
        init();
    }
    delete h;
}

void tambahDepan() {
    cout << "Masukkan data (data lebih dari 1 pisahkan dengan spasi): ";
    cin.ignore();
    string baris;
    getline(cin, baris);

    istringstream iss(baris);
    string token;
    vector<string> tokens;
    while (iss >> token) tokens.push_back(token);

    if (tokens.empty()) {
        cout << "Tidak ada data dimasukkan.\n";
        return;
    }

    for (int i = (int)tokens.size() - 1; i >= 0; i--) {
        TNode *baru = new TNode;
        baru->data = tokens[i];
        baru->next = baru;
        if (isEmpty()) {
            head = tail = baru;
        } else {
            baru->next = head;
            head = baru;
            tail->next = head;
        }
    }

    cout << "Data berhasil ditambah di depan: ";
    for (int i = 0; i < (int)tokens.size(); i++) {
        cout << "\"" << tokens[i] << "\"";
        if (i < (int)tokens.size() - 1) cout << ", ";
    }
    cout << "\n";
}

void tambahBelakang() {
    cout << "Masukkan data : ";
    TNode *baru = new TNode;
    cin >> dataBaru;
    baru->data = dataBaru;
    baru->next = baru;
    if (isEmpty()) {
        head = tail = baru;
    } else {
        tail->next = baru;
        tail = baru;
        tail->next = head;
    }
    cout << "Data \"" << dataBaru
         << "\" berhasil dimasukkan di belakang.\n";
}

void hapusDepan() {
    if (isEmpty()) {
        cout << "Tidak terdapat data pada Linked List.\n";
        return;
    }
    int N, jml;
    cout << "Hapus posisi ke-N dari depan: ";
    cin >> N;
    jml = hitungNode();

    if (N > jml) {
        cout << "Jumlah N Melebihi jumlah node. Menghapus tail.\n";
        hapusBelakangHelper();
        cout << "Data \"" << ::data << "\" (tail) dihapus.\n";
        return;
    }
    if (N <= 1) {
        hapusDepanHelper();
        cout << "Data \"" << ::data << "\" (head) dihapus.\n";
        return;
    }

    TNode *bantu = head, *sebelum = NULL;
    for (int i = 1; i < N; i++) {
        sebelum = bantu;
        bantu = bantu->next;
    }
    ::data = bantu->data;
    if (bantu == tail) {
        hapusBelakangHelper();
    } else {
        sebelum->next = bantu->next;
        delete bantu;
    }
    cout << "Data \"" << ::data
         << "\" di posisi " << N << " dihapus.\n";
}

void hapusBelakang() {
    if (isEmpty()) {
        cout << "Tidak terdapat data pada Linked List.\n";
        return;
    }
    int N, jml;
    cout << "Hapus posisi ke-N dari belakang: ";
    cin >> N;
    jml = hitungNode();

    if (N > jml) {
        cout << "Jumlah N Melebihi jumlah node. Menghapus head.\n";
        hapusDepanHelper();
        cout << "Data \"" << ::data << "\" (head) dihapus.\n";
        return;
    }

    int pos = jml - N + 1;
    if (pos == 1) {
        hapusDepanHelper();
        cout << "Data \"" << ::data
             << "\" posisi " << N << " dari belakang dihapus.\n";
        return;
    }
    if (pos == jml) {
        hapusBelakangHelper();
        cout << "Data \"" << ::data
             << "\" posisi " << N << " dari belakang dihapus.\n";
        return;
    }

    TNode *bantu = head, *sebelum = NULL;
    for (int i = 1; i < pos; i++) {
        sebelum = bantu;
        bantu = bantu->next;
    }
    ::data = bantu->data;
    sebelum->next = bantu->next;
    delete bantu;
    cout << "Data \"" << ::data
         << "\" posisi " << N << " dari belakang dihapus.\n";
}

void tampilkan() {
    if (isEmpty()) {
        cout << "Tidak terdapat data pada Linked List.\n";
        return;
    }
    TNode *b = head;
    do { cout << b->data << ' '; b = b->next; } while (b != head);
    cout << "\n";
}

void reset() {
    if (isEmpty()) {
        cout << "Tidak terdapat data pada Linked List.\n";
        return;
    }
    int ke = 1;
    while (!isEmpty()) {
        cout << "Hapus node ke-" << ke
             << ": \"" << head->data << "\"\n";
        hapusDepanHelper();
        ke++;
    }
    cout << "Semua elemen telah dibersihkan.\n";
}

void cariData() {
    if (isEmpty()) {
        cout << "Tidak terdapat data pada Linked List.\n";
        return;
    }
    string cari;
    cout << "Masukkan data yang ingin dicari : ";
    cin >> cari;

    TNode *b = head;
    bool found = false;
    do {
        if (cari == b->data) {
            found = true;
            cout << "Data dalam [...] adalah yang dicari.\n";
            cout << "Linked List : ";
            TNode *bt = head;
            do {
                if (cari == bt->data) cout << "[" << bt->data << "] ";
                else cout << bt->data << ' ';
                bt = bt->next;
            } while (bt != head);
            cout << "\n";
            break;
        }
        b = b->next;
    } while (b != head);

    if (!found)
        cout << "Data \"" << cari << "\" tidak ditemukan.\n";
}

void hapusData() {
    if (isEmpty()) {
        cout << "Tidak terdapat data pada Linked List.\n";
        return;
    }
    string cari;
    cout << "Masukkan data yang ingin dihapus : ";
    cin >> cari;

    TNode *bantu, *sebelum, *hapus[255], *b2;
    int hitung = 0;
    bool found = false;
    bantu = head;

    do {
        b2 = bantu;
        if (cari == bantu->data) {
            hapus[hitung++] = bantu;
            found = true;
            if (bantu != head && bantu != tail) {
                sebelum->next = bantu->next;
                b2 = sebelum;
            }
        }
        sebelum = b2;
        bantu = bantu->next;
    } while (bantu != head);

    if (found) {
        for (int i = 0; i < hitung; i++) {
            if (hapus[i] == head)      hapusDepanHelper();
            else if (hapus[i] == tail) hapusBelakangHelper();
            else                       delete hapus[i];
        }
        cout << "Data \"" << cari << "\" telah dihapus.\n";
    } else {
        cout << "Data \"" << cari << "\" tidak ditemukan.\n";
    }
}

void sisipkanSebelum() {
    if (isEmpty()) {
        cout << "Tidak terdapat data pada Linked List.\n";
        return;
    }
    TNode *bantu = head, *sebelum = tail;
    string nextData;
    bool ada = false;

    cout << "Sisipkan sebelum data : ";
    cin >> nextData;

    do {
        if (nextData == bantu->data) { ada = true; break; }
        sebelum = bantu;
        bantu = bantu->next;
    } while (bantu != head);

    if (ada) {
        cout << "Masukkan data baru : ";
        cin >> dataBaru;
        TNode *baru = new TNode;
        baru->data = dataBaru;
        baru->next = bantu;
        sebelum->next = baru;
        if (bantu == head) head = baru;
        cout << "\"" << dataBaru << "\" disisipkan sebelum \""
             << nextData << "\".\n";
    } else {
        cout << "Data \"" << nextData << "\" tidak ditemukan.\n";
    }
}

void sisipkanSetelah() {
    if (isEmpty()) {
        cout << "Tidak terdapat data pada Linked List.\n";
        return;
    }
    TNode *bantu = head;
    string prevData;
    bool ada = false;

    cout << "Sisipkan setelah data : ";
    cin >> prevData;

    do {
        if (prevData == bantu->data) { ada = true; break; }
        bantu = bantu->next;
    } while (bantu != head);

    if (ada) {
        cout << "Masukkan data baru : ";
        cin >> dataBaru;
        TNode *baru = new TNode;
        baru->data = dataBaru;
        baru->next = bantu->next;
        bantu->next = baru;
        if (bantu == tail) tail = baru;
        cout << "\"" << dataBaru << "\" disisipkan setelah \""
             << prevData << "\".\n";
    } else {
        cout << "Data \"" << prevData << "\" tidak ditemukan.\n";
    }
}
