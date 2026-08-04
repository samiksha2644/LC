class Solution:
    def findCircleNum(self, isConnected: list[list[int]]) -> int:
        n = len(isConnected)
        visited = [False] * n
        provinces = 0
        
        def dfs(city: int):
            for neighbor in range(n):
                # If there's a connection and the neighbor hasn't been visited yet
                if isConnected[city][neighbor] == 1 and not visited[neighbor]:
                    visited[neighbor] = True
                    dfs(neighbor)
                    
        for i in range(n):
            if not visited[i]:
                # Found a new component (province)
                provinces += 1
                visited[i] = True
                dfs(i)
                
        return provinces

