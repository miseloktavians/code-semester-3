class OperationalExpense:
    def __init__(self, date: str, description: str, amount: float):
        self.date = date          # Tipe Data: String (YYYY-MM-DD)
        self.description = description  # Tipe Data: String
        self.amount = amount      # Tipe Data: Float (Nominal Biaya)

# Fungsi Menghitung Total Pengeluaran
def calculate_total_expenses(logs: list) -> float:
    total = 0.0
    for log in logs:
        total += log.amount
    return total

# Pengujian
expense_logs = [
    OperationalExpense("2026-09-30", "Beli Biji Kopi Espresso 2kg", 350000.0),
    OperationalExpense("2026-09-30", "Pembelian Cup Plastik & Sedotan", 120000.0),
    OperationalExpense("2026-09-30", "Isi Ulang Gas LPG", 45000.0)
]

print("--- LOG PENGELUARAN OPERASIONAL HARIAN ---")
for log in expense_logs:
    print(f"[{log.date}] {log.description} -> Rp {log.amount:,.0f}")

total = calculate_total_expenses(expense_logs)
print(f"\nTotal Pengeluaran: Rp {total:,.0f}")