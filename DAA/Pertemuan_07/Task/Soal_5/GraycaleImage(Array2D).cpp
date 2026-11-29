#include <iostream>
using namespace std;

int main() {
    // Matriks Pixel 3x3 (Nilai 0-255)
    int gambar[3][3] = {
        {255, 128, 0},
        {200, 50, 100},
        {0, 255, 255}
    };

    // Akses Pixel Tengah (Baris 1, Kolom 1)
    cout << "Intensitas Pixel Center: " << gambar[1][1] << endl;
    return 0;
}