from functools import reduce
from math import isqrt
print("PRELUCRAREA NUMERELOR NATURALE")
def putere(x, n):
    if n == 0:
        return 1
    return x * putere(x, n - 1)
def este_patrat_perfect(x):
    radacina = isqrt(x)

    return putere(radacina, 2) == x
def calculeaza_suma(N):

    numere = list(range(1, N + 1))

    patrate = list(
        filter(este_patrat_perfect, numere)
    )

    inverse = list(
        map(lambda x: 1 / x, patrate)
    )

    suma = reduce(
        lambda a, b: a + b,
        inverse,
        0
    )

    return patrate, inverse, suma