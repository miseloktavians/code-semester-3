class MenuItem:
    def __init__(self, name: str, category: str, price: float, is_available: bool, stock_quantity: int):
        self.name = name                      # Tipe Data: String
        self.category = category              # Tipe Data: String
        self.price = price                    # Tipe Data: Float
        self.is_available = is_available      # Tipe Data: Boolean
        self.stock_quantity = stock_quantity  # Tipe Data: Integer (Tambahan Baru)

# Pengujian Pembuatan Data Menu
cafe_menu = [
    MenuItem("Kopi Susu Signature", "Minuman", 25000.0, True, 15),
    MenuItem("Roti Bakar Keju", "Makanan", 18000.0, True, 8),
    MenuItem("Matcha Latte", "Minuman", 28000.0, False, 0)
]

print("--- DAFTAR MENU DENGAN STOK ---")
for m in cafe_menu:
    print(f"- {m.name} ({m.category}): Rp {m.price} | Stok: {m.stock_quantity} porsi")