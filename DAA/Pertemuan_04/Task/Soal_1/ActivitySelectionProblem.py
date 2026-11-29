def activity_selection(activities):
    # Urutkan kegiatan berdasarkan waktu selesai (finish)
    sorted_activities = sorted(activities, key=lambda x: x['finish'])
    
    selected = [sorted_activities[0]]
    last_finish_time = sorted_activities[0]['finish']
    
    for act in sorted_activities[1:]:
        if act['start'] >= last_finish_time:
            selected.append(act)
            last_finish_time = act['finish']
            
    return selected

activities = [
    {'name': 'A1', 'start': 1, 'finish': 4},
    {'name': 'A2', 'start': 3, 'finish': 5},
    {'name': 'A3', 'start': 0, 'finish': 6},
    {'name': 'A4', 'start': 5, 'finish': 7},
    {'name': 'A5', 'start': 3, 'finish': 8},
]

selected_act = activity_selection(activities)

print("1. Activity Selection:")
print("   Kegiatan yang terpilih:")
for act in selected_act:
    print(f"   - {act['name']}: Mulai pukul {act['start']}, Selesai pukul {act['finish']}")

print(f"\n   Total jumlah maksimum kegiatan: {len(selected_act)}")