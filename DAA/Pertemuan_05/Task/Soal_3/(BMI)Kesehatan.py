def hitung_bmi(berat, tinggi_m):
    bmi = berat / (tinggi_m**2)

    if bmi < 18.5:
        kategori = "Underweight (Kurang)"
        saran = "Perbanyak konsumsi makanan bergizi."
    elif 18.5 <= bmi < 25:
        kategori = "Normal"
        saran = "Pertahankan pola hidup sehat!"
    elif 25 <= bmi < 30:
        kategori = "Overweight (Kelebihan)"
        saran = "Kurangi makanan berlemak dan rutin berolahraga."
    else:
        kategori = "Obesitas"
        saran = "Konsultasikan dengan dokter gizi."

    return bmi, kategori, saran


# Pengujian
berat = 70
tinggi = 1.70  # dalam meter
bmi, kat, saran = hitung_bmi(berat, tinggi)
print(f"Nilai BMI : {bmi:.2f}")
print(f"Kategori  : {kat}")
print(f"Saran     : {saran}")