"""
# Definition for a Node.
class Node:
    def __init__(self, val = 0, neighbors = None):
        self.val = val
        self.neighbors = neighbors if neighbors is not None else []
"""

class Solution:
    def cloneGraph(self, node: Optional['Node']) -> Optional['Node']:

        if node is None:
            return None

        visited = {}
        def helper(node: Optional['Node']):
            if node in visited:
                return visited[node]
            
            cpy_node = Node(node.val)
            visited[node] = cpy_node

            for n in node.neighbors:
                cpy_neighbor = helper(n)
                cpy_node.neighbors.append(cpy_neighbor)
                # cpy_neighbor.neighbors.append(cpy_node)
                print(f'added edge ({cpy_node.val}, {cpy_neighbor.val})')
            return cpy_node

        return helper(node)
        