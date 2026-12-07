from collections import defaultdict, deque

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


dists = [bfs(c) for c in corners]

center = [v for v in G if all(d[v] == dists[0][v] for d in dists)]
print(center)
