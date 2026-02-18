#include <iostream>   // Library untuk input dan output
using namespace std;  // Agar tidak perlu menulis std::

// Fungsi utama program
int main() {

    int arr[] = {12, 7, 25, 3, 18, 10}; // Deklarasi array integer 

    int n = sizeof(arr) / sizeof(arr[0]);  // Menghitung jumlah elemen array secara otomatis

   
    int *ptr = arr;  // Deklarasi pointer yang menunjuk ke alamat awal array

   
    cout << "Isi Array: " << endl;  // MENAMPILKAN SEMUA ELEMEN ARRAY

    // Perulangan untuk mencetak semua elemen menggunakan pointer
    for(int i = 0; i < n; i++) {
        cout << *(ptr + i) << " "; // Mengakses elemen menggunakan *(ptr + i)
    }

    cout << endl;

    // Inisialisasi max dan min dengan elemen pertama
    int max = *ptr;
    int min = *ptr;

    // Perulangan untuk mencari nilai max dan min
    for(int i = 0; i < n; i++) {

        // Jika nilai saat ini lebih besar dari max
        if(*(ptr + i) > max) {
            max = *(ptr + i);  // Update nilai maksimum
        }

        // Jika nilai saat ini lebih kecil dari min
        if(*(ptr + i) < min) {
            min = *(ptr + i);  // Update nilai minimum
        }
    }

    // Menampilkan hasil maksimum dan minimum
    cout << "Nilai Maksimum: " << max << endl;
    cout << "Nilai Minimum: " << min << endl;


    int jumlah = 0;  // Variabel untuk menyimpan total jumlah

    // Perulangan untuk menjumlahkan semua elemen array
    for(int i = 0; i < n; i++) {
        jumlah += *(ptr + i);  // Menambahkan nilai elemen ke jumlah
    }

    // Menghitung rata-rata (casting ke double agar hasil tidak dibulatkan)
    double rata_rata = (double)jumlah / n;

    // Menampilkan hasil jumlah dan rata-rata
    cout << "Jumlah: " << jumlah << endl;
    cout << "Rata-rata: " << rata_rata << endl;

    return 0; // Mengembalikan nilai 0 sebagai tanda program selesai
}
