class Solution:
    def countPyramids(self, grid: list[list[int]]) -> int:
        

        def pyramids(box):

            r = len(box)
            c = len(box[0])
            res=0
            for i in range(1,r):
                for j in range(1,c-1):

                    if box[i][j] and box[i-1][j]:
                        box[i][j] = min(box[i-1][j-1],box[i-1][j+1])+1
                        res+=box[i][j]-1
            
            return res

        g = [r[:] for r in grid]
        inverted = pyramids(g)
        
        
        grid.reverse()

        top = pyramids(grid)
        

        return top+inverted