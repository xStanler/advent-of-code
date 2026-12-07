from collections import defaultdict, deque
from math import isqrt

with open("input.txt") as file:
    data = file.readlines()

data = list(map(lambda x: x.strip(), data))

G = defaultdict(set)

for line in data:
    i, neigh = line.split("-")
    neigh = neigh.split(",")

    for n in neigh:
        G[i].add(n)
        G[n].add(i)

        
corners = [v for v in G if len(G[v]) == 2]

def bfs(start):
    dist = {start: 0}
    q = deque([start])
    
    while q:
        v = q.popleft()
        for u in G[v]:
            if u not in dist:
                dist[u] = dist[v] + 1
                q.append(u)
    
    return dist


n = isqrt(len(G))
m = n - 1

A = corners[0]
dA = bfs(A)
B = next(c for c in corners if dA[c] == m)  # róg sąsiedni, nie przeciwległy
dB = bfs(B)

pos = {v: ((dA[v] - dB[v] + m) // 2, (dA[v] + dB[v] - m) // 2) for v in G}

targets = {"1": (47, 30), "2": (29, 59), "3": (56, 35)}
query = "2026"


def orient(p, swap, sx, sy):
    x, y = p
    if swap:
        x, y = y, x
    return (sx * x, sy * y)

for swap in (False, True):
    for sx in (1, -1):
        for sy in (1, -1):
            ox, oy = orient(pos["1"], swap, sx, sy)
            tx, ty = targets["1"][0] - ox, targets["1"][1] - oy

            def place(v):
                x, y = orient(pos[v], swap, sx, sy)
                return (x + tx, y + ty)

            if all(place(k) == t for k, t in targets.items()):
                print(place(query))
