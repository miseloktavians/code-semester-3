# Soal 6: Manajemen Inventori Bahan Baku
class BahanBaku:
    def __init__(self, nama_bahan: str, stok: int, satuan: str):
        self.nama_bahan = nama_bahan
        self.stok = stok
        self.satuan = satuan

# List dari objek BahanBaku
daftar_inventori = [
    BahanBaku("Biji Kopi Arabika", 15, "kg"),
    BahanBaku("Susu UHT Full Cream", 40, "liter"),
    BahanBaku("Sirup Vanila", 6, "botol"),
    BahanBaku("Gula Cair", 20, "liter")
]

print("=" * 55)
print(f"{'Nama Bahan':<25} | {'Jumlah Stok':<12} | {'Satuan':<10}")
print("=" * 55)

for item in daftar_inventori:
    print(f"{item.nama_bahan:<25} | {item.stok:<12} | {item.satuan:<10}")

print("=" * 55)