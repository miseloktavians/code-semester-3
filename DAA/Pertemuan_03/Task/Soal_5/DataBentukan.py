# Soal 5: Struct / Class ProdukKafe
class ProdukKafe:
    def __init__(self, nama: str, harga: float, tersedia: bool):
        self.nama = nama
        self.harga = harga
        self.tersedia = tersedia

# Membuat objek dari class ProdukKafe
produk1 = ProdukKafe("Espresso Single Shot", 18000.0, True)

print("=== DETAIL PRODUK KAFE ===")
print(f"Nama Produk : {produk1.nama}")
print(f"Harga       : Rp {produk1.harga:,.2f}")
print(f"Status      : {'Tersedia' if produk1.tersedia else 'Habis'}")