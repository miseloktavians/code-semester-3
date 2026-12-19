# APLIKASI PENGELOLAAN DATA MAHASISWA

# Praktikum 1 – Membuat Program Dasar
nama = input("Masukkan nama mahasiswa: ")
nilai = int(input("Masukkan nilai: "))

print("Nama Mahasiswa:", nama)
print("Nilai:", nilai)

# Praktikum 2 – Implementasi Conditional
nilai = int(input("Masukkan nilai: "))

if nilai >= 85:
    grade = "A"
elif nilai >= 75:
    grade = "B"
elif nilai >= 65:
    grade = "C"
elif nilai >= 50:
    grade = "D"
else:
    grade = "E"

print("Grade:", grade)

# Praktikum 3 – Implementasi Function
def tentukan_grade(nilai):

    if nilai >= 85:
        return "A"
    elif nilai >= 75:
        return "B"
    elif nilai >= 65:
        return "C"
    elif nilai >= 50:
        return "D"
    else:
        return "E"


nilai = int(input("Masukkan nilai: "))

grade = tentukan_grade(nilai)

print("Grade:", grade)

# Praktikum 4 – Implementasi Validasi dan Error Handling
def input_nilai():

    while True:
        try:
            nilai = int(input("Masukkan nilai (0-100): "))

            if 0 <= nilai <= 100:
                return nilai

            else:
                print("Nilai harus antara 0-100!")

        except ValueError:
            print("Input harus berupa angka!")


nilai = input_nilai()

print("Nilai berhasil dimasukkan:", nilai)

# Praktikum 5 – Membangun Program Terstruktur
def input_mahasiswa():
    nama = input("Nama Mahasiswa: ")

    while True:
        try:
            nilai = int(input("Nilai Mahasiswa: "))

            if 0 <= nilai <= 100:
                return nama, nilai

            print("Nilai harus antara 0-100!")

        except ValueError:
            print("Masukkan angka yang valid!")


def tentukan_grade(nilai):
    if nilai >= 85:
        return "A"
    elif nilai >= 75:
        return "B"
    elif nilai >= 65:
        return "C"
    elif nilai >= 50:
        return "D"
    else:
        return "E"


def tentukan_status(nilai):
    if nilai >= 60:
        return "LULUS"
    return "TIDAK LULUS"


def tampilkan_hasil(nama, nilai):
    grade = tentukan_grade(nilai)
    status = tentukan_status(nilai)

    print("\n=== HASIL PENILAIAN ===")
    print("Nama:", nama)
    print("Nilai:", nilai)
    print("Grade:", grade)
    print("Status:", status)


nama, nilai = input_mahasiswa()

tampilkan_hasil(nama, nilai)