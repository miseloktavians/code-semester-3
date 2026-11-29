# Soal 3: Validasi Kode Menu
print("=== VALIDASI KODE MENU ===")
kode_kategori = input("Masukkan Kode Kategori (1 Karakter, misal 'K' untuk Kopi): ").strip()
nama_menu = input("Masukkan Nama Menu: ").strip()

# Memeriksa apakah huruf pertama nama menu sama dengan kode kategori (case-insensitive)
if nama_menu and nama_menu[0].upper() == kode_kategori.upper():
    print(f"\n[VALID] Kode kategori '{kode_kategori}' sesuai dengan nama menu \"{nama_menu}\".")
else:
    print(f"\n[INVALID] Kode kategori '{kode_kategori}' TIDAK sesuai dengan huruf awal nama menu \"{nama_menu}\".")