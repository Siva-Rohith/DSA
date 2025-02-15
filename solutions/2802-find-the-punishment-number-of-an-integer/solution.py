@cache
def equal(z):
    st=str(z*z)
    def amd(m,cu,cus):
        if m == len(st):
            cus+=cu
            return cus == z
        cu = cu * 10 + int(st[m])
        return amd(m+1 , 0 , cus + cu) or amd(m+1 , cu , cus)
    return amd(0 , 0 , 0)

class Solution:
    def punishmentNumber(self, n: int) -> int:
        su = 0
        for i in range(1,n+1):
            if equal(i):
                su += i * i
        return su
