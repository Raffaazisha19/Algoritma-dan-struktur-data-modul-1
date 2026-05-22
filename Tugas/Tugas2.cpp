#include <conio.h>
#include <iostream>
#include <stdlib.h>
#include <sstream>
#include <string>

using namespace std;

typedef struct TNode {
    string data;
    TNode *next;
    TNode *prev;
};

TNode *head, *tail;

int pil, menu;
char pilihan[10];
string dataBaru;

void initH();
void initHT();
int isEmptyH();
int isEmptyHT();

void tambahDepanH();
void tambahDepanHT();
void tambahBelakangH();
void tambahBelakangHT();
void hapusDepanH();
void hapusDepanHT();
void hapusBelakangH();
void hapusBelakangHT();
void hapusTargetH();
void hapusTargetHT();
void tampilkanH();
void tampilkanHT();
void clearH();
void clearHT();

int main()
{
    menu:
    cout<<"Double Linked List Non Circular (DLLNC)"<<endl;
    cout<<"======================================="<<endl;
    cout<<"Silahkan pilih program DLLNC yang ingin dijalankan!"<<endl;
    cout<<"1. DLLNC dengan Head"<<endl;
    cout<<"2. DLLNC dengan Head dan Tail"<<endl;
    cout<<"3. Quit"<<endl;
    cout<<"Pilihan : ";
    cin>>menu;
    system("cls");

    if(menu==1){
        do {
            cout<<"Double Linked List Non Circular (DLLNC) (Head)"<<endl;
            cout<<"==============================================="<<endl;
            cout<<"1. Tambah Depan"<<endl;
            cout<<"2. Tambah Belakang"<<endl;
            cout<<"3. Tampilkan Data"<<endl;
            cout<<"4. Hapus Depan"<<endl;
            cout<<"5. Hapus Belakang"<<endl;
            cout<<"6. Hapus Target"<<endl;
            cout<<"7. Clear"<<endl;
            cout<<"8. Kembali ke Menu"<<endl;
            cout<<"Pilihan : ";
            cin>>pilihan;
            pil=atoi(pilihan);

            switch(pil) {
                case 1: tambahDepanH();   break;
                case 2: tambahBelakangH(); break;
                case 3: tampilkanH();     break;
                case 4: hapusDepanH();    break;
                case 5: hapusBelakangH(); break;
                case 6: hapusTargetH();   break;
                case 7: clearH();         break;
                case 8:
                    system("cls");
                    goto menu;
                default:
                    cout<<"Pilihan tidak valid!"<<endl;
                    break;
            }
            if(pil != 8) {
                cout<<"\npress any key to continue"<<endl;
                getch();
                system("cls");
            }
        } while(pil != 8);

    } else if(menu==2){
        do {
            cout<<"Double Linked List Non Circular (DLLNC) (Head dan Tail)"<<endl;
            cout<<"======================================================="<<endl;
            cout<<"1. Tambah Depan"<<endl;
            cout<<"2. Tambah Belakang"<<endl;
            cout<<"3. Tampilkan Data"<<endl;
            cout<<"4. Hapus Depan"<<endl;
            cout<<"5. Hapus Belakang"<<endl;
            cout<<"6. Hapus Target"<<endl;
            cout<<"7. Clear"<<endl;
            cout<<"8. Kembali ke Menu"<<endl;
            cout<<"Pilihan : ";
            cin>>pilihan;
            pil=atoi(pilihan);

            switch(pil) {
                case 1: tambahDepanHT();   break;
                case 2: tambahBelakangHT(); break;
                case 3: tampilkanHT();     break;
                case 4: hapusDepanHT();    break;
                case 5: hapusBelakangHT(); break;
                case 6: hapusTargetHT();   break;
                case 7: clearHT();         break;
                case 8:
                    system("cls");
                    goto menu;
                default:
                    cout<<"Pilihan tidak valid!"<<endl;
                    break;
            }
            if(pil != 8) {
                cout<<"\npress any key to continue"<<endl;
                getch();
                system("cls");
            }
        } while(pil != 8);

    } else if(menu==3) {
        cout<<"\nTERIMA KASIH"<<endl;
        cout<<"Program was made by Muhammad Raffa Azisha (2510817210003)."<<endl;
    } else {
        goto menu;
    }
}

void initH()  { head = NULL; }
void initHT() { head = NULL; tail = NULL; }
int isEmptyH()  { return (head == NULL) ? 1 : 0; }
int isEmptyHT() { return (tail == NULL) ? 1 : 0; }

void tampilkanH() {
    TNode *bantu = head;
    if(isEmptyH() == 0) {
        while(bantu != NULL) {
            cout << bantu->data << ' ';
            bantu = bantu->next;
        }
        cout << endl;
    } else cout << "Tidak terdapat data pada Linked List" << endl;
}

void tampilkanHT() {
    TNode *bantu = head;
    if(isEmptyHT() == 0) {
        while(bantu != NULL) {
            cout << bantu->data << ' ';
            bantu = bantu->next;
        }
        cout << endl;
    } else cout << "Tidak terdapat data pada Linked List" << endl;
}

void tambahDepanH() {
    string inputData, data;
    cout << "Masukkan data (pisahkan dengan spasi) : ";
    cin >> ws;
    getline(cin, inputData);

    stringstream ss(inputData);
    TNode *firstNew = NULL, *lastNew = NULL;
    while(ss >> data) {
        TNode *baru = new TNode;
        baru->data = data;
        baru->next = NULL;
        baru->prev = NULL;
        if(firstNew == NULL) {
            firstNew = baru;
            lastNew  = baru;
        } else {
            lastNew->next = baru;
            baru->prev    = lastNew;
            lastNew       = baru;
        }
    }

    if(firstNew != NULL) {
        if(isEmptyH() == 1) {
            head = firstNew;
        } else {
            lastNew->next = head;
            head->prev    = lastNew;
            head          = firstNew;
        }
        cout << "Data berhasil dimasukkan di bagian depan." << endl;
        tampilkanH();
    }
}

void tambahDepanHT() {
    string inputData, data;
    cout << "Masukkan data (pisahkan dengan spasi) : ";
    cin >> ws;
    getline(cin, inputData);

    stringstream ss(inputData);
    TNode *firstNew = NULL, *lastNew = NULL;
    while(ss >> data) {
        TNode *baru = new TNode;
        baru->data = data;
        baru->next = NULL;
        baru->prev = NULL;
        if(firstNew == NULL) {
            firstNew = baru;
            lastNew  = baru;
        } else {
            lastNew->next = baru;
            baru->prev    = lastNew;
            lastNew       = baru;
        }
    }

    if(firstNew != NULL) {
        if(isEmptyHT() == 1) {
            head = firstNew;
            tail = lastNew;
        } else {
            lastNew->next = head;
            head->prev    = lastNew;
            head          = firstNew;
        }
        cout << "Data berhasil dimasukkan di bagian depan." << endl;
        tampilkanHT();
    }
}

void tambahBelakangH() {
    string inputData, data;
    cout << "Masukkan data (pisahkan dengan spasi) : ";
    cin >> ws;
    getline(cin, inputData);

    stringstream ss(inputData);
    TNode *firstNew = NULL, *lastNew = NULL;
    while(ss >> data) {
        TNode *baru = new TNode;
        baru->data = data;
        baru->next = NULL;
        baru->prev = NULL;
        if(firstNew == NULL) {
            firstNew = baru;
            lastNew  = baru;
        } else {
            lastNew->next = baru;
            baru->prev    = lastNew;
            lastNew       = baru;
        }
    }

    if(firstNew != NULL) {
        if(isEmptyH() == 1) {
            head = firstNew;
        } else {
            TNode *bantu = head;
            while(bantu->next != NULL) bantu = bantu->next;
            bantu->next   = firstNew;
            firstNew->prev = bantu;
        }
        cout << "Data berhasil dimasukkan di bagian belakang." << endl;
        tampilkanH();
    }
}

void tambahBelakangHT() {
    string inputData, data;
    cout << "Masukkan data (pisahkan dengan spasi) : ";
    cin >> ws;
    getline(cin, inputData);

    stringstream ss(inputData);
    TNode *firstNew = NULL, *lastNew = NULL;
    while(ss >> data) {
        TNode *baru = new TNode;
        baru->data = data;
        baru->next = NULL;
        baru->prev = NULL;
        if(firstNew == NULL) {
            firstNew = baru;
            lastNew  = baru;
        } else {
            lastNew->next = baru;
            baru->prev    = lastNew;
            lastNew       = baru;
        }
    }

    if(firstNew != NULL) {
        if(isEmptyHT() == 1) {
            head = firstNew;
            tail = lastNew;
        } else {
            tail->next     = firstNew;
            firstNew->prev = tail;
            tail           = lastNew;
        }
        cout << "Data berhasil dimasukkan di bagian belakang." << endl;
        tampilkanHT();
    }
}

void hapusDepanH() {
    TNode *hapus;
    string data;
    if(isEmptyH() == 0) {
        hapus = head;
        data  = hapus->data;
        if(head->next != NULL) {
            head       = head->next;
            head->prev = NULL;
        } else {
            initH();
        }
        delete hapus;
        cout << "Data \"" << data << "\" yang berada di depan telah berhasil dihapus." << endl;
    } else cout << "Tidak terdapat data pada Linked List" << endl;
}

void hapusDepanHT() {
    TNode *hapus;
    string data;
    if(isEmptyHT() == 0) {
        hapus = head;
        data  = hapus->data;
        if(head->next != NULL) {
            head       = head->next;
            head->prev = NULL;
        } else {
            initHT();
        }
        delete hapus;
        cout << "Data \"" << data << "\" yang berada di depan telah berhasil dihapus." << endl;
    } else cout << "Tidak terdapat data pada Linked List" << endl;
}

void hapusBelakangH() {
    if(isEmptyH()) {
        cout << "Tidak terdapat data pada Linked List" << endl;
        return;
    }
    int n, length = 0;
    cout << "Masukkan N (hapus node ke-N dari belakang) : ";
    cin >> n;
    if(n <= 0) { cout << "N harus lebih dari 0." << endl; return; }

    TNode *bantu = head;
    while(bantu != NULL) { length++; bantu = bantu->next; }
    int targetPos = (n - 1) % length + 1;
    int frontPos  = length - targetPos + 1;

    TNode *hapus = head;
    for(int i = 1; i < frontPos; i++) hapus = hapus->next;

    string data = hapus->data;
    if(hapus == head) {
        head = head->next;
        if(head != NULL) head->prev = NULL;
    } else if(hapus->next == NULL) {
        hapus->prev->next = NULL;
    } else {
        hapus->prev->next = hapus->next;
        hapus->next->prev = hapus->prev;
    }
    delete hapus;
    cout << "Node ke-" << targetPos << " dari belakang (data: \""
         << data << "\") telah berhasil dihapus." << endl;
    tampilkanH();
}

void hapusBelakangHT() {
    if(isEmptyHT()) {
        cout << "Tidak terdapat data pada Linked List" << endl;
        return;
    }
    int n, length = 0;
    cout << "Masukkan N (hapus node ke-N dari belakang) : ";
    cin >> n;
    if(n <= 0) { cout << "N harus lebih dari 0." << endl; return; }

    TNode *bantu = head;
    while(bantu != NULL) { length++; bantu = bantu->next; }
    int targetPos = (n - 1) % length + 1;

    TNode *hapus = tail;
    for(int i = 1; i < targetPos; i++) hapus = hapus->prev;

    string data = hapus->data;
    if(hapus == head) {
        head = head->next;
        if(head != NULL) head->prev = NULL;
        else tail = NULL;
    } else if(hapus == tail) {
        tail       = tail->prev;
        tail->next = NULL;
    } else {
        hapus->prev->next = hapus->next;
        hapus->next->prev = hapus->prev;
    }
    delete hapus;
    cout << "Node ke-" << targetPos << " dari belakang (data: \""
         << data << "\") telah berhasil dihapus." << endl;
    tampilkanHT();
}

void hapusTargetH() {
    if(isEmptyH()) {
        cout << "Tidak terdapat data pada Linked List" << endl;
        return;
    }
    string target;
    cout << "Masukkan data target yang ingin dihapus : ";
    cin >> ws;
    getline(cin, target);

    TNode *bantu = head;
    int count = 0;
    while(bantu != NULL) {
        if(bantu->data == target) {
            TNode *hapus = bantu;
            if(bantu == head) {
                head = head->next;
                if(head != NULL) head->prev = NULL;
                bantu = head;
            } else {
                bantu->prev->next = bantu->next;
                if(bantu->next != NULL) bantu->next->prev = bantu->prev;
                bantu = bantu->next;
            }
            delete hapus;
            count++;
        } else {
            bantu = bantu->next;
        }
    }

    if(count > 0) {
        cout << "Berhasil menghapus " << count << " node dengan data \""
             << target << "\"." << endl;
        tampilkanH();
    } else {
        cout << "Data \"" << target << "\" tidak ditemukan dalam Linked List." << endl;
    }
}

void hapusTargetHT() {
    if(isEmptyHT()) {
        cout << "Tidak terdapat data pada Linked List" << endl;
        return;
    }
    string target;
    cout << "Masukkan data target yang ingin dihapus : ";
    cin >> ws;
    getline(cin, target);

    TNode *bantu = head;
    int count = 0;
    while(bantu != NULL) {
        if(bantu->data == target) {
            TNode *hapus = bantu;
            if(bantu == head) {
                head = head->next;
                if(head != NULL) head->prev = NULL;
                else tail = NULL;
                bantu = head;
            } else if(bantu == tail) {
                tail       = tail->prev;
                tail->next = NULL;
                bantu      = NULL;
            } else {
                bantu->prev->next = bantu->next;
                bantu->next->prev = bantu->prev;
                bantu = bantu->next;
            }
            delete hapus;
            count++;
        } else {
            bantu = bantu->next;
        }
    }

    if(count > 0) {
        cout << "Berhasil menghapus " << count << " node dengan data \""
             << target << "\"." << endl;
        tampilkanHT();
    } else {
        cout << "Data \"" << target << "\" tidak ditemukan dalam Linked List." << endl;
    }
}

void clearH() {
    if(isEmptyH()) {
        cout << "Tidak terdapat data pada Linked List" << endl;
        return;
    }

    TNode *front = head;
    TNode *back  = head;
    while(back->next != NULL) back = back->next;

    int urutan    = 1;
    bool dariDepan = true;

    while(front != NULL && back != NULL && front != back && front->prev != back) {
        if(dariDepan) {
            TNode *hapus = front;
            cout << "Penghapusan ke-" << urutan
                 << " : Node dengan data \"" << hapus->data << "\"" << endl;
            front = front->next;
            if(front != NULL) front->prev = NULL;
            delete hapus;
        } else {
            TNode *hapus = back;
            cout << "Penghapusan ke-" << urutan
                 << " : Node dengan data \"" << hapus->data << "\"" << endl;
            back = back->prev;
            if(back != NULL) back->next = NULL;
            delete hapus;
        }
        urutan++;
        dariDepan = !dariDepan;
    }

    if(front != NULL && front == back) {
        cout << "Penghapusan ke-" << urutan
             << " : Node dengan data \"" << front->data << "\"" << endl;
        delete front;
    }

    initH();
    cout << "Seluruh data pada Linked List telah dibersihkan." << endl;
}

void clearHT() {
    if(isEmptyHT()) {
        cout << "Tidak terdapat data pada Linked List" << endl;
        return;
    }

    TNode *front  = head;
    TNode *back   = tail;
    int urutan    = 1;
    bool dariDepan = true;

    while(front != NULL && back != NULL && front != back && front->prev != back) {
        if(dariDepan) {
            TNode *hapus = front;
            cout << "Penghapusan ke-" << urutan
                 << " : Node dengan data \"" << hapus->data << "\"" << endl;
            front = front->next;
            if(front != NULL) front->prev = NULL;
            delete hapus;
        } else {
            TNode *hapus = back;
            cout << "Penghapusan ke-" << urutan
                 << " : Node dengan data \"" << hapus->data << "\"" << endl;
            back = back->prev;
            if(back != NULL) back->next = NULL;
            delete hapus;
        }
        urutan++;
        dariDepan = !dariDepan;
    }

    if(front != NULL && front == back) {
        cout << "Penghapusan ke-" << urutan
             << " : Node dengan data \"" << front->data << "\"" << endl;
        delete front;
    }

    initHT();
    cout << "Seluruh data pada Linked List telah dibersihkan." << endl;
}