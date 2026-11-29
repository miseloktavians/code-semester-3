def cek_kelayakan_bansos(pendapatan, tanggungan):
    if pendapatan <= 2000000 or (
        pendapatan <= 3000000 and tanggungan >= 3
    ):
        return "LAYAK menerima bansos"
    else:
        return "TIDAK LAYAK menerima bansos"


# Pengujian
pendapatan = 2500000
tanggungan = 4
print(f"Pendapatan : Rp{pendapatan:,}")
print(f"Tanggungan : {tanggungan} orang")
print(f"Status     : {cek_kelayakan_bansos(pendapatan, tanggungan)}")