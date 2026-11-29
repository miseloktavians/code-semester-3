def hitung_tarif_parkir(jam):
    if jam <= 0:
        return 0

    # Jika lebih dari 10 jam, tarif flat Rp40.000
    if jam > 10:
        return 40000

    # Hitung tarif normal
    tarif = 5000 + (jam - 1) * 3000

    # Diskon 10% jika parkir lebih dari 5 jam
    if jam > 5:
        tarif -= tarif * 0.10

    return int(tarif)


# Pengujian
durasi = 6
print(f"Durasi Parkir: {durasi} jam")
print(f"Total Tarif  : Rp{hitung_tarif_parkir(durasi):,}")