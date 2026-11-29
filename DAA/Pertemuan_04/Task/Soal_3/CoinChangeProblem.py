def coin_change_greedy(coins, amount):
    # Urutkan koin dari nominal terbesar ke terkecil
    coins.sort(reverse=True)
    result = []
    
    for coin in coins:
        while amount >= coin:
            amount -= coin
            result.append(coin)
            
    return result

coins = [1, 5, 10, 25]
amount = 68

used_coins = coin_change_greedy(coins, amount)

print("=== HASIL COIN CHANGE (GREEDY) ===")
print(f"Koin yang digunakan: {used_coins}")
print(f"Total jumlah koin   : {len(used_coins)}")