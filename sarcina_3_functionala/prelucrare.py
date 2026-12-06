from functools import reduce
from math import isqrt
print("PRELUCRAREA NUMERELOR NATURALE")
def putere(x, n):
    if n == 0:
        return 1
    return x * putere(x, n - 1)
