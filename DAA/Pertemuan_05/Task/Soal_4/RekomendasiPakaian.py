def rekomendasi_pakaian(cuaca, suhu):
    cuaca = cuaca.capitalize()

    if cuaca == "Hujan":
        if suhu < 20:
            return "Gunakan jaket tebal, celana panjang, dan bawa payung/jas hujan."
        else:
            return "Gunakan pakaian biasa dan tetap bawa payung."
    elif cuaca == "Cerah":
        if suhu > 30:
            return "Gunakan kaos tipis, kacamata hitam, dan tabir surya (sunscreen)."
        else:
            return "Gunakan pakaian santai yang nyaman."
    else:
        return "Kondisi cuaca tidak dikenali."


# Pengujian
cuaca = "Hujan"
suhu = 18
print(f"Cuaca: {cuaca}, Suhu: {suhu}°C")
print(f"Saran Pakaian: {rekomendasi_pakaian(cuaca, suhu)}")