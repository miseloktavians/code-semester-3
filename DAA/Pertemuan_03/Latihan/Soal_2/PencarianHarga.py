class MenuItem:
    def __init__(self, name: str, category: str, price: float, is_available: bool, stock_quantity: int):
        self.name = name
        self.category = category
        self.price = price
        self.is_available = is_available
        self.stock_quantity = stock_quantity

# Fungsi Pencarian Berdasarkan Rentang Harga
# Kompleksitas Waktu: O(n) - Linear Search
# Kompleksitas Ruang: O(k) - Di mana k adalah jumlah item yang sesuai
def filter_menu_by_price_range(menu_list: list, min_price: float, max_price: float) -> list:
    filtered_items = []
    for item in menu_list:
        if min_price <= item.price <= max_price:
            filtered_items.append(item)
    return filtered_items

# Pengujian
cafe_menu = [
    MenuItem("Kopi Susu Signature", "Minuman", 25000.0, True, 15),
    MenuItem("Roti Bakar Keju", "Makanan", 18000.0, True, 8),
    MenuItem("Matcha Latte", "Minuman", 28000.0, False, 0)
]

print("--- HASIL PENCARIAN RENTANG HARGA (Rp 15.000 - Rp 26.000) ---")
hasil_pencarian = filter_menu_by_price_range(cafe_menu, 15000.0, 26000.0)
for item in hasil_pencarian:
    print(f"- {item.name}: Rp {item.price}")