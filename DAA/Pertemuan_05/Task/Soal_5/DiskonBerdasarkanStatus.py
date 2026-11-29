def hitung_total_bayar(is_member, total_belanja):
    diskon = 0

    if is_member:
        if total_belanja > 500000:
            diskon = 0.20
        else:
            diskon = 0.10
    else:
        if total_belanja > 300000:
            diskon = 0.05
        else:
            diskon = 0.00

    potongan = total_belanja * diskon
    total_bayar = total_belanja - potongan
    return diskon * 100, potongan, total_bayar


# Pengujian
is_member = True
belanja = 600000
persen_diskon, potongan, total = hitung_total_bayar(is_member, belanja)

print(f"Status Member : {'Member' if is_member else 'Non-Member'}")
print(f"Total Belanja : Rp{belanja:,}")
print(f"Diskon ({int(persen_diskon)}%) : Rp{int(potongan):,}")
print(f"Total Bayar   : Rp{int(total):,}")