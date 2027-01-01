# Definition for a binary tree node.
# class TreeNode:
#     def __init__(self, val=0, left=None, right=None):
#         self.val = val
#         self.left = left
#         self.right = right

class Solution:
    def rightSideView(self, root: Optional[TreeNode]) -> List[int]:
        res = []
        depth = 0
        self.dfs(root,0,res)
        return res

    def dfs(self, root, depth, res):
        
        if root is None:
            return []
            
        if depth == len(res):
            res.append(root.val)
        self.dfs(root.right, depth +1, res)
        self.dfs(root.left, depth + 1, res)
            
