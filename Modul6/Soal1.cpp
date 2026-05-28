#include <iostream>
#include <stdlib.h>
#include <stdio.h>
#include <time.h>

using namespace std;

int random(int bil) {
    int jumlah = rand() % bil;
    return jumlah;
}

void randomize() {
    srand(time(NULL));
}

void clrscr() {
    system("cls");
}

void sequentialSearch() {
    clrscr();
    int data[100];
    int cari = 10000;
    int counter = 0;
    int flag = 0;
    int save;
    
    randomize();
    printf("aku akan memberikanmu 100 data\n");
    for (int i = 0; i < 100; i++) {
        data[i] = random(100) + 1;
        printf("%d ", data[i]);
    }
    printf("\ndone.\n");

    for (int i = 0; i < 100; i++) {
        if (data[i] == cari) {
            counter++;
            flag = 1;
            save = i;
        }
    }

    if (flag == 1) {
        printf("Data ada, sebanyak %d!\n", counter);
        printf("pada indeks ke-%d\n", save);
    } else {
        printf("Data tidak ada!\n");
    }
    
    cout << "\nTekan enter untuk melanjutkan...";
    cin.ignore();
    cin.get();
}

void binarySearch() {
    clrscr();
    int n, kiri, kanan, tengah, temp, key;
    bool ketemu = false;

    cout << "Masukan jumlah data? ";
    cin >> n;
    int angka[n];
    
    for (int i = 0; i < n; i++) {
        cout << "Angka ke - [" << i << "] : ";
        cin >> angka[i];
    }

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n - 1; j++) {
            if (angka[j] > angka[j + 1]) {
                temp = angka[j];
                angka[j] = angka[j + 1];
                angka[j + 1] = temp;
            }
        }
    }

    cout << "--------------------------------------------------------\n";
    cout << "Data yang telah diurutkan adalah:\n";
    for (int i = 0; i < n; i++) {
        cout << angka[i] << " ";
    }
    cout << "\n--------------------------------------------------------\n";
    
    cout << "Masukan angka yang dicari: ";
    cin >> key;

    kiri = 0;
    kanan = n - 1;
    while (kiri <= kanan) {
        tengah = (kiri + kanan) / 2;
        if (key == angka[tengah]) {
            ketemu = true;
            break;
        } else if (key < angka[tengah]) {
            kanan = tengah - 1;
        } else {
            kiri = tengah + 1;
        }
    }

    if (ketemu == true) {
        cout << "Angka ditemukan! ";
    } else {
        cout << "Angka tidak ditemukan!";
    }
    
    cout << "\n\nTekan enter untuk melanjutkan...";
    cin.ignore();
    cin.get();
}

void perbedaanSearching() {
    clrscr();
    cout << "1. PENCARIAN Sequential Search\n";
    cout << "Cara kerja dari Sequential Search yaitu Mengecek data satu per satu dari awal indeks sampai akhir\n";
    cout << "Kelebihan dari Algoritma ini adalah efisien dalam Volume Data yang masih tidak berurutan atau belum terstruktur.\n";
    cout << "Kekurangan dari Algoritma ini adalah Jika Volume data banyak, maka akan berpengaruh pada laju kepada durasi pencarian.\n";

    cout << "\n2. PENCARIAN Binary Search\n";
    cout << "Cara kerja dari Binary Search yaitu Mencari data dengan cara membagi 2 nilai tengah (median) dari data yang sudah ada secara terus menerus sampai data ditemukan\n";
    cout << "Kelebihan dari Binary Search yaitu dapat mencari data dengan cepat untuk Volume Data yang banyak.\n";
    cout << "Kekurangan dari Binary Search yaitu data yang dicari menggunakan Binary Search harus berurutan atau terstruktur.\n";
    cout << "\n enter aja";
    cin.ignore();
    cin.get();
}

int main() {
    int pilihan;
    do {
        clrscr();
        cout << "Pilih menu\n";
        cout << "1. Sequential Searching\n";
        cout << "2. Binary Searching\n";
        cout << "3. Jelaskan Perbedaan Sequential Searching dan Binary Searching\n";
        cout << "4. Exit\n";
        cout << "Pilih : ";
        cin >> pilihan;

        switch (pilihan) {
            case 1:
                sequentialSearch();
                break;
            case 2:
                binarySearch();
                break;
            case 3:
                perbedaanSearching();
                break;
            case 4:
                break;
            default:
                cout << "Pilihan tidak valid.\n";
                break;
        }
    } while (pilihan != 4);

    return 0;
}