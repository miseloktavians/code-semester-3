def fractional_knapsack(items, capacity):
    # Hitung rasio nilai per berat (Value / Weight)
    for item in items:
        item['ratio'] = item['value'] / item['weight']
    
    # Urutkan barang berdasarkan rasio tertinggi ke terendah
    sorted_items = sorted(items, key=lambda x: x['ratio'], reverse=True)
    
    total_value = 0.0
    print("Detail Pengambilan Barang:")
    
    for item in sorted_items:
        if capacity >= item['weight']:
            # Ambil seluruh barang jika kapasitas cukup
            capacity -= item['weight']
            total_value += item['value']
            print(f"- Ambil 100% {item['name']} (Berat: {item['weight']} kg, Nilai: {item['value']})")
        else:
            # Ambil sebagian barang jika kapasitas tersisa kurang dari berat barang
            fraction = capacity / item['weight']
            added_value = item['value'] * fraction
            total_value += added_value
            print(f"- Ambil {fraction*100:.0f}% {item['name']} (Berat: {capacity} kg, Nilai: {added_value})")
            capacity = 0
            break
            
    return total_value

# Data Barang (Silakan ubah angka 'weight' dan 'value' sesuai soal Anda)
items = [
    {'name': 'Barang X', 'weight': 10, 'value': 60},
    {'name': 'Barang Y', 'weight': 20, 'value': 100},
    {'name': 'Barang Z', 'weight': 30, 'value': 120},
]

kapasitas_maks = 60

print("2. Fractional Knapsack Problem:")
total_maks = fractional_knapsack(items, kapasitas_maks)
print(f"\nTotal Nilai Maksimum yang Didapat: {total_maks}")