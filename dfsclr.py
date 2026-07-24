WHITE, GRAY, BLACK = 0, 1, 2

time = 0

def dfs(G):
    global time
    for u in G:
        G[u]["color"] = WHITE
        G[u]["pi"] = None
    time = 0
    for u in G:
        if G[u]["color"] == WHITE:
            dfs_visit(G, u)

def dfs_visit(G, u):
    global time
    time += 1
    G[u]["d"] = time
    G[u]["color"] = GRAY
    
    for v in G[u]["adj"]:
        if G[v]["color"] == WHITE:
            G[v]["pi"] = u
            dfs_visit(G, v)
    
    time += 1
    G[u]["f"] = time
    G[u]["color"] = BLACK


# Example graph
G = {
    "A": {"adj": ["B", "C"]},
    "B": {"adj": ["D"]},
    "C": {"adj": []},
    "D": {"adj": []},
}

dfs(G)

for u in G:
    print(u, G[u])
