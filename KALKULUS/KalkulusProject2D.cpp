#include <iostream>
#include <vector>
#include <cmath>
#include <iomanip>

// Fungsi Matematika
double hitungFungsi(double x, int jenis) {
    switch (jenis) {
        case 1: return 2.0 * x + 1.0;           // Polinomial Linear : f(x) = 2x + 1
        case 2: return x * x - 4.0;             // Polinomial Kuadrat : f(x) = x^2 - 4
        case 3: return std::pow(x, 3) - 3 * x;  // Polinomial Kubik : f(x) = x^3 - 3x
        case 4: return std::sin(x);             // Trigonometri: f(x) = sin(x)
        default: return 0.0;
    }
}

int main() {
    int pilihan;
    double x1, x2, D;

    std::cout << "=========================================\n";
    std::cout << "       PROGRAM GRAFIK FUNGSI 2D          \n";
    std::cout << "=========================================\n";
    std::cout << "Pilih Jenis Fungs :\n";
    std::cout << "1. Fungsi Polinomial Linear  [f(x) = 2x + 1]\n";
    std::cout << "2. Fungsi Polinomial Kuadrat [f(x) = x^2 - 4]\n";
    std::cout << "3. Fungsi Polinomial Kubik   [f(x) = x^3 - 3x]\n";
    std::cout << "4. Fungsi Trigonometri       [f(x) = sin(x)]\n";
    std::cout << "Pilihan Anda ( 1-4 ) : ";
    std::cin >> pilihan;

    if (pilihan < 1 || pilihan > 4) {
        std::cout << "Pilihan ga valid\n";
        return 1;
    }

    std::cout << "\nMasukkan Nilai Input :\n";
    std::cout << "Batas Kiri (x1) : "; std::cin >> x1;
    std::cout << "Batas Kanan (x2): "; std::cin >> x2;
    std::cout << "Kerapatan (D)   : "; std::cin >> D;

    if (D <= 0 || x1 >= x2) {
        std::cout << "Input ga valid, pastikan x1 < x2 dan D > 0.\n";
        return 1;
    }

    std::vector<double> array_x;
    std::vector<double> array_y;

    for (double x = x1; x <= x2 + 1e-9; x += D) {
        array_x.push_back(x);
        array_y.push_back(hitungFungsi(x, pilihan));
    }

    // Tampilan Tabel Koordinat
    std::cout << "\n=========================================\n";
    std::cout << "          DATA HASIL PERHITUNGAN         \n";
    std::cout << "=========================================\n";
    std::cout << std::setw(10) << "Index" << " | "
              << std::setw(12) << "x" << " | "
              << std::setw(12) << "y = f(x)" << "\n";
    std::cout << "-----------------------------------------\n";

    for (size_t i = 0; i < array_x.size(); ++i) {
        std::cout << std::setw(10) << i << " | "
                  << std::setw(12) << std::fixed << std::setprecision(2) << array_x[i] << " | "
                  << std::setw(12) << array_y[i] << "\n";
    }

    // Visualisasi Grafik Fungsi 2D
    std::cout << "\n=========================================\n";
    std::cout << "           VISUALISASI GRAFIK 2D         \n";
    std::cout << "=========================================\n";
    std::cout << "( Sumbu X bergerak vertikal ke bawah, Sumbu Y bergerak horizontal )\n\n";

    for (size_t i = 0; i < array_x.size(); ++i) {
        std::cout << "x = " << std::setw(6) << std::fixed << std::setprecision(2) << array_x[i] << " | ";

        int offset = static_cast<int>(array_y[i] * 5.0 + 20.0);
        if (offset < 0) offset = 0;

        for (int s = 0; s < offset; ++s) {
            std::cout << " ";
        }
        std::cout << "* (y=" << std::setprecision(2) << array_y[i] << ")\n";
    }

    return 0;
}