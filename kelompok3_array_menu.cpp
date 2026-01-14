#include <iostream>
using namespace std;

int data[100];
int n;

void inputData() {
    cout << "Masukkan jumlah data: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << ": ";
        cin >> data[i];
    }
}

void tampilData() {
    cout << "Data: ";
    for (int i = 0; i < n; i++) {
        cout << data[i] << " ";
    }
    cout << endl;
}

void cariData() {
    int x;
    cout << "Masukkan data yang dicari: ";
    cin >> x;

    bool ketemu = false;
    for (int i = 0; i < n; i++) {
        if (data[i] == x) {
            cout << "Data ditemukan di indeks ke-" << i << endl;
            ketemu = true;
        }
    }

    if (!ketemu)
        cout << "Data tidak ditemukan\n";
}

void hapusData() {
    int x;
    cout << "Masukkan data yang ingin dihapus: ";
    cin >> x;

    for (int i = 0; i < n; i++) {
        if (data[i] == x) {
            for (int j = i; j < n - 1; j++) {
                data[j] = data[j + 1];
            }
            n--;
            cout << "Data berhasil dihapus\n";
            return;
        }
    }
    cout << "Data tidak ditemukan\n";
}

void menu() {
    int pilih;
    do {
        cout << "\n=== MENU ===\n";
        cout << "1. Tampilkan Data\n";
        cout << "2. Cari Data\n";
        cout << "3. Hapus Data\n";
        cout << "4. Keluar\n";
        cout << "Pilih: ";
        cin >> pilih;

        switch (pilih) {
            case 1:
                tampilData();
                break;
            case 2:
                cariData();
                break;
            case 3:
                hapusData();
                break;
            case 4:
                cout << "Program selesai\n";
                break;
            default:
                cout << "Pilihan tidak valid\n";
        }
    } while (pilih != 4);
}

int main() {
    inputData();
    menu();
    return 0;
}
