# Soal 4: Evaluasi Rating Pelanggan
# List integer untuk menyimpan 5 rating ulasan terakhir
rating = [5, 4, 5, 3, 4]

# Menghitung total dan rata-rata
total_skor = sum(rating)
rata_rata: float = total_skor / len(rating)

print("=== EVALUASI RATING PELANGGAN ===")
print("Daftar Rating 5 Ulasan Terakhir:", rating)
print(f"Rata-Rata Rating: {rata_rata:.2f} / 5.0")