import heapq

class Node:
    def __init__(self, char, freq):
        self.char = char
        self.freq = freq
        self.left = None
        self.right = None

    def __lt__(self, other):
        return self.freq < other.freq

def build_huffman_tree(freq_map):
    heap = [Node(char, freq) for char, freq in freq_map.items()]
    heapq.heapify(heap)
    
    while len(heap) > 1:
        left = heapq.heappop(heap)
        right = heapq.heappop(heap)
        
        merged = Node(None, left.freq + right.freq)
        merged.left = left
        merged.right = right
        
        heapq.heappush(heap, merged)
        
    return heap[0]

def generate_codes(root, current_code="", codes={}):
    if root is None:
        return
    if root.char is not None:
        codes[root.char] = current_code
    generate_codes(root.left, current_code + "0", codes)
    generate_codes(root.right, current_code + "1", codes)
    return codes

# Data input frekuensi
frequencies = {'M': 5, 'N': 2, 'O': 1, 'P': 3}

root = build_huffman_tree(frequencies)
huffman_codes = generate_codes(root)
total_bits = sum(freq * len(huffman_codes[char]) for char, freq in frequencies.items())

print("=== HASIL HUFFMAN CODING ===")
print("Kode Biner Karakter:")
for char, code in sorted(huffman_codes.items()):
    print(f"- {char}: {code} ({len(code)} bit)")

print(f"\nTotal bit hasil kompresi: {total_bits} bit")