berat_badan = float(input("Masukkan Berat Badan (kg): "))
tinggi_badan_m = float(input("Masukkan Tinggi Badan (m): "))
jenis_kelamin = input("Masukkan Jenis Kelamin (L/P): ")
input_member = input("Apakah Member Aktif? (y/n): ")
print("=== PROGRAM MENGHITUNG BMI ===")

# Konversi input ke tipe data Boolean
is_active_member = input_member.lower() == 'y'

# Hitung BMI: berat / (tinggi * tinggi)
bmi = berat_badan / (tinggi_badan_m ** 2)

print("\n--- HASIL PENILAIAN ---")
print(f"Jenis Kelamin : {jenis_kelamin}")
print(f"Nilai BMI     : {bmi:.2f}")
print(f"Status Member : {'Aktif' if is_active_member else 'Non-Aktif'}")