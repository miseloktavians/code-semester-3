#include <iostream>
using namespace std;

int main() {
    const string PIN_BENAR = "123456"; // PIN yang benar
    string pinInput;
    int percobaan = 0;
    const int MAKS_PERCOBAAN = 3;
    bool berhasil = false;

    cout << "=== SIMULASI OTENTIKASI PIN ATM ===" << endl;

    while (percobaan < MAKS_PERCOBAAN) {
        cout << "Masukkan PIN ATM Anda: ";
        cin >> pinInput;
        percobaan++;

        if (pinInput == PIN_BENAR) {
            cout << "\n[SUCCESS] PIN Benar! Selamat datang di layanan ATM." << endl;
            berhasil = true;
            break; // Keluar dari perulangan jika PIN benar
        } else {
            int sisa = MAKS_PERCOBAAN - percobaan;
            if (sisa > 0) {
                cout << "[ERROR] PIN Salah! Sisa kesempatan: " << sisa << " kali lagi.\n" << endl;
            }
        }
    }

    if (!berhasil) {
        cout << "\n[BLOKIR] Anda telah 3 kali berturut-turut salah memasukkan PIN. Kartu ATM Anda diblokir!" << endl;
    }

    return 0;
}