#include <iostream>
using namespace std;

int main() {
    int n;
    int data[100];
    int total = 0;

    cout << "Masukkan jumlah data: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Data ke-" << i + 1 << ": ";
        cin >> data[i];
        total += data[i];
    }

    int max = data[0];
    int min = data[0];

    for (int i = 1; i < n; i++) {
        if (data[i] > max)
            max = data[i];
        if (data[i] < min)
            min = data[i];
    }

    double rata = (double) total / n;

    cout << "\n=== HASIL ===\n";
    cout << "Total     : " << total << endl;
    cout << "Rata-rata : " << rata << endl;
    cout << "Maksimum  : " << max << endl;
    cout << "Minimum  : " << min << endl;

    return 0;
}
