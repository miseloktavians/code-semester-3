import heapq

def dijkstra(graph, start):
    distances = {node: float('inf') for node in graph}
    distances[start] = 0
    previous_nodes = {node: None for node in graph}
    pq = [(0, start)]
    
    while pq:
        current_dist, current_node = heapq.heappop(pq)
        
        if current_dist > distances[current_node]:
            continue
            
        for neighbor, weight in graph[current_node].items():
            distance = current_dist + weight
            if distance < distances[neighbor]:
                distances[neighbor] = distance
                previous_nodes[neighbor] = current_node
                heapq.heappush(pq, (distance, neighbor))
                
    return distances, previous_nodes

graph = {
    'A': {'B': 2, 'C': 5},
    'B': {'C': 1, 'D': 4},
    'C': {'D': 2, 'E': 7},
    'D': {'E': 1},
    'E': {}
}

distances, prev = dijkstra(graph, 'A')

print("=== HASIL ALGORITME DIJKSTRA (Dari A) ===")
for node in ['B', 'C', 'D', 'E']:
    path = []
    curr = node
    while curr:
        path.append(curr)
        curr = prev[curr]
    path_str = " -> ".join(reversed(path))
    print(f"Ke {node}: Jarak = {distances[node]} | Jalur = {path_str}")