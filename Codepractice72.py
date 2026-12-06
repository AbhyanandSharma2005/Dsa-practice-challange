class Solution: # Time = O(V+E) = Space
    def validArrangement(self, pairs: list[list[int]]) -> list[list[int]]:
        diff, graph, path = defaultdict(int), defaultdict(list), []
        for a, b in pairs: diff[a] += 1; diff[b] -= 1; graph[a].append(b)
        stack = [next((n for n, d in diff.items() if d == 1), pairs[0][0])]
        while stack:
            if graph[stack[-1]]: stack.append(graph[stack[-1]].pop())
            else: path.append(stack.pop())
        return [[a, b] for a, b in pairwise(reversed(path))]