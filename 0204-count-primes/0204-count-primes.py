class Solution:
    def countPrimes(self, n: int) -> int:
        count = 0
        prime = [True]*n
        for i in range(2,n):
            if prime[i]:
                count += 1
                for j in range(i*i, n, i):
                    prime[j] = False
        return count