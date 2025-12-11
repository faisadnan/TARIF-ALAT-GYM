#include <iostream>
using namespace std;

int main() {
    int pilihan, durasi, tarif = 0;

    cout << "Pilih alat gym:\n";
    cout << "1. Dumbbell\n2. Treadmill\n3. Barbell\n4. Static Bike\n";
    cout << "Masukkan pilihan (1-4): ";
    cin >> pilihan;

    cout << "Masukkan durasi pemakaian (menit): ";
    cin >> durasi;

    int interval = durasi / 15;

    switch (pilihan) {
        case 1:
            tarif = 5000;
            break;
        case 2:
            tarif = 10000;
            break;
        case 3:
            tarif = 8000;
            break;
        case 4:
            tarif = 7000;
            break;
        default:
            cout << "Pilihan tidak valid." << endl;
            return 0;
    }

    int total = 0;
    for (int i = 0; i < interval; i++) {
        total += tarif;
    }

    cout << "Total biaya sewa: Rp " << total << endl;
    return 0;
}
