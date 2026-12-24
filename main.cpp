#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

struct Tiket {
    string kode, jenis, umur, wahana;
    int harga;
};

Tiket t[100];
int n = 0;
int nomorKode = 1;

// Generate kode otomatis
string generateKode() {
    string kode = "DFN" + to_string(nomorKode);
    nomorKode++;
    return kode;
}

// Hitung harga
int hitungHarga(string jenis, string umur) {
    if(jenis == "VVIP" && umur == "Dewasa") return 300000;
    if(jenis == "VVIP" && umur == "Anak") return 250000;
    if(jenis == "Reguler" && umur == "Dewasa") return 150000;
    if(jenis == "Reguler" && umur == "Anak") return 100000;
    return 0;
}

// Sorting
void sortTiket() {
    for(int i = 0; i < n-1; i++) {
        for(int j = 0; j < n-i-1; j++) {
            if(t[j].kode > t[j+1].kode) {
                swap(t[j], t[j+1]);
            }
        }
    }
}

// Tampilkan
void tampil() {
    cout << "\n=========================================================\n";
    cout << left << setw(8) << "Kode"
         << setw(10) << "Jenis"
         << setw(10) << "Umur"
         << setw(15) << "Wahana"
         << setw(10) << "Harga" << endl;
    cout << "=========================================================\n";

    for(int i = 0; i < n; i++) {
        cout << left << setw(8) << t[i].kode
             << setw(10) << t[i].jenis
             << setw(10) << t[i].umur
             << setw(15) << t[i].wahana
             << setw(10) << t[i].harga << endl;
    }
}

// Tambah tiket
void tambah() {
    cout << "\n=== Tambah Tiket ===\n";

    t[n].kode = generateKode();
    cout << "Kode otomatis: " << t[n].kode << endl;

    int pj, pu, pw;

    cout << "Jenis (1.Reguler 2.VVIP): "; cin >> pj;
    t[n].jenis = (pj == 1) ? "Reguler" : "VVIP";

    cout << "Umur (1.Anak 2.Dewasa): "; cin >> pu;
    t[n].umur = (pu == 1) ? "Anak" : "Dewasa";

    cout << "Wahana:\n";
    cout << "1. Halilintar\n";
    cout << "2. Kora-Kora\n";
    cout << "3. Bianglala\n";
    cout << "4. IstanaBoneka\n";
    cout << "Pilih: ";
    cin >> pw;

    switch(pw) {
        case 1: t[n].wahana = "Halilintar"; break;
        case 2: t[n].wahana = "Kora-Kora"; break;
        case 3: t[n].wahana = "Bianglala"; break;
        default: t[n].wahana = "IstanaBoneka";
    }

    t[n].harga = hitungHarga(t[n].jenis, t[n].umur);

    n++;
    sortTiket();

    cout << "[OK] Tiket berhasil ditambahkan!\n";
}

// Binary Search
int cari(string kode) {
    int kiri = 0, kanan = n-1;

    while(kiri <= kanan) {
        int tengah = (kiri + kanan)/2;

        if(t[tengah].kode == kode) return tengah;
        else if(kode < t[tengah].kode) kanan = tengah - 1;
        else kiri = tengah + 1;
    }
    return -1;
}

// Pembelian
void beli() {
    string kode;
    int jumlah;

    cout << "\nMasukkan kode tiket: ";
    cin >> kode;

    int idx = cari(kode);

    if(idx == -1) {
        cout << "[ERROR] Tiket tidak ditemukan\n";
        return;
    }

    cout << "Jumlah beli: ";
    cin >> jumlah;

    int total = jumlah * t[idx].harga;

    if(jumlah >= 3) {
        cout << "[INFO] Diskon 10%\n";
        total *= 0.9;
    }

    cout << "\n====================================\n";
    cout << "         STRUK PEMBELIAN\n";
    cout << "====================================\n";
    cout << "Kode   : " << t[idx].kode << endl;
    cout << "Jenis  : " << t[idx].jenis << endl;
    cout << "Umur   : " << t[idx].umur << endl;
    cout << "Wahana : " << t[idx].wahana << endl;
    cout << "Harga  : " << t[idx].harga << endl;
    cout << "Jumlah : " << jumlah << endl;
    cout << "------------------------------------\n";
    cout << "TOTAL  : " << total << endl;
    cout << "====================================\n";
}

// Main
int main() {
    int pilih;

    do {
        cout << "\n=== KASIR DUFAN ===\n";
        cout << "1. Tambah Tiket\n";
        cout << "2. Tampilkan Tiket\n";
        cout << "3. Cari Tiket\n";
        cout << "4. Beli Tiket\n";
        cout << "0. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch(pilih) {
            case 1: tambah(); break;
            case 2: tampil(); break;
            case 3: {
                string kode;
                cout << "Masukkan kode: ";
                cin >> kode;
                int idx = cari(kode);
                if(idx != -1) {
                    cout << "[OK] Ditemukan: " << t[idx].wahana << endl;
                } else {
                    cout << "[ERROR] Tidak ditemukan\n";
                }
                break;
            }
            case 4: beli(); break;
        }

    } while(pilih != 0);

    cout << "[INFO] Program selesai\n";
    return 0;
}
