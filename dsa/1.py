
import math
import sys
# input = sys.stdin.readline
from fractions import Fraction
import bisect
from collections import Counter
from collections import deque
from collections import defaultdict


# def is_prime(n):
#     if n <= 1:
#         return False
#     for i in range(2, int(n**0.5) + 1):
#         if n % i == 0:
#             return False
#     return True

# def has_decimal(num):
#     return num != int(num)

# def sieve_of_eratosthenes(n):
#     primes = [True] * (n + 1)
#     primes[0] = primes[1] = False

#     for i in range(2, int(n**0.5) + 1):
#         if primes[i]:
#             for j in range(i*i, n + 1, i):
#                 primes[j] = False

#     return [i for i, is_prime in enumerate(primes) if is_prime]


# def solve1():
#     # x1,p1=map(int,input().split())
#     # h=list(map(,input().split()))
#     #a(0,0)
#     r,s=map(int,input().split())
#     m,n,p,q=map(int,input().split())
#     s1=set()
#     s2=set()
#     # x,y=map(int,input().split())
#     # arr.sort(key=lambda x: x[1])
#     # mp = dict(sorted(mp.items()))
#     #mp = dict(sorted(mp.items(), key=lambda item: item[1]))

# total numbers in an ap  {(last - furst) // d + 1} d=common diff


def yes():
    print("YES")

def no():
    print("NO")


def solve():

    # a,b,x,y=map(int,input().split())
    # n=int(input())
    # arr=list(map(str,input().split()))
    # nums = list(map(int, input().split()))
    n=int(input())
    s=input()
    l=0
    cnt=0
    mp=defaultdict(str)
    r=len(s)-1;
    while(l<r):
        if((mp[s[l]]==mp[s[r]]and mp[s[l]]!="") or s[l]==s[r]) :
            l+=1
            r-=1
            continue
        if(mp[s[l]]=='' and mp[s[r]]==''):
            m=min(s[l],s[r])
            ma=max(s[l],s[r])
            mp[ma]=m
            mp[m]=m
            cnt+=ord(ma)-ord(m)
            print(cnt)
        elif(mp[s[l]]!="" and mp[s[r]]==""):
            m=min(mp[s[l]],s[r])
            ma=max(mp[s[l]],s[r])
            cnt+=ord(ma)-ord(m)
            mp[ma]=m
            mp[m]=m

        elif(mp[s[l]]=="" and mp[s[r]]!=""):
            m=min(s[l],mp[s[r]])
            ma=max(s[l],mp[s[r]])
            cnt+=ord(ma)-ord(m)
            mp[ma]=m
            mp[m]=m
        else:
            m=min(mp[s[l]],mp[s[r]])
            ma=max(mp[s[l]],mp[s[r]])
            cnt+=ord(ma)-ord(m)
            mp[ma]=m
            mp[m]=m
        l+=1
        r-=1

    print(cnt)


def main():

    t=1
    t = int(input().strip())
    for i in range(t):
        # print(i+1,end=" ")
        solve()

    # solve()


if __name__ == "__main__":
    main()
