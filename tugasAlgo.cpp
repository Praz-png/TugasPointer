#include <iostream>
#include <string>
using namespace std;

// Struct untuk menyimpan data buku
struct Buku {
    string nama;
    int harga;
};

// Fungsi Binary Search (data harus sudah terurut berdasarkan nama)
int binarySearch(Buku data[], int n, string cari) {
    int kiri = 0, kanan = n - 1;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;

        if (data[tengah].nama == cari) {
            return tengah; // Data ditemukan
        }
        else if (data[tengah].nama < cari) {
            kiri = tengah + 1;
        }
        else {
            kanan = tengah - 1;
        }
    }
    return -1; // Tidak ditemukan
}

// Sequential Search tanpa sentinel
int sequentialTanpaSentinel(Buku data[], int n, string cari) {
    for (int i = 0; i < n; i++) {
        if (data[i].nama == cari) {
            return i; // Ditemukan
        }
    }
    return -1; // Tidak ditemukan
}

// Sequential Search dengan sentinel
int sequentialDenganSentinel(Buku data[], int n, string cari) {
    Buku temp = data[n-1];          // Simpan data terakhir
    data[n-1].nama = cari;          // Jadikan elemen terakhir sebagai sentinel

    int i = 0;
    while (data[i].nama != cari) {
        i++;
    }

    data[n-1] = temp;               // Kembalikan data terakhir

    if (i < n-1 || data[n-1].nama == cari)
        return i;                   // Ditemukan
    else
        return -1;                  // Tidak ditemukan
}

int main() {

    // Data buku sudah diurutkan berdasarkan nama (untuk binary search)
    Buku daftar[5] = {
        {"Algoritma", 75000},
        {"Basis Data", 85000},
        {"C++ Dasar", 65000},
        {"Struktur Data", 90000},
        {"Web Programming", 80000}
    };

    int jumlah = 5;
    string cari;

    cout << "Masukkan nama buku yang dicari: ";
    getline(cin, cari);

    cout << "\n=== Sequential Tanpa Sentinel ===\n";
    int hasil1 = sequentialTanpaSentinel(daftar, jumlah, cari);
    if (hasil1 != -1)
        cout << "Harga buku: Rp " << daftar[hasil1].harga << endl;
    else
        cout << "Buku tidak ditemukan\n";

    cout << "\n=== Sequential Dengan Sentinel ===\n";
    int hasil2 = sequentialDenganSentinel(daftar, jumlah, cari);
    if (hasil2 != -1)
        cout << "Harga buku: Rp " << daftar[hasil2].harga << endl;
    else
        cout << "Buku tidak ditemukan\n";

    cout << "\n=== Binary Search ===\n";
    int hasil3 = binarySearch(daftar, jumlah, cari);
    if (hasil3 != -1)
        cout << "Harga buku: Rp " << daftar[hasil3].harga << endl;
    else
        cout << "Buku tidak ditemukan\n";

    return 0;
}
