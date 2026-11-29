class Solution:
    def searchMatrix(self, matrix: list[list[int]], target: int) -> bool:
        tr = len(matrix)
        tc = len(matrix[0])
        idx = 0
        idy = tc -1

        while idx < tr and idy >= 0:
            if matrix[idx][idy] == target:
                return True
            elif target > matrix[idx][idy]:
                idx += 1
            else:
                idy -= 1
        
        return False
        