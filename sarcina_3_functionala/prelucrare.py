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
def main():

    N = int(input("Introduceti N: "))

    if N < 1:
        print("N trebuie sa fie pozitiv!")
        return

    patrate, inverse, suma = calculeaza_suma(N)

    print("Patrate perfecte:", patrate)
    print("Inversele patratelor:", inverse)
    print("Suma inverselor:", suma)

    print("Putere 2 la 3:", putere(2, 3))


if __name__ == "__main__":
    main()