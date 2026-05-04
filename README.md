# Projekt ALG1 - Bipartitní graf

Tento projekt jsem vytvořil v rámci předmětu Algoritmy I. Úkolem bylo implementovat algoritmus, který zjistí, zda je zadaný neorientovaný graf bipartitní.

## O co jde?
Program kontroluje, jestli se dá graf obarvit dvěma barvami tak, aby žádné dva sousední vrcholy neměly stejnou barvu. Pokud to jde, graf je bipartitní.

## Použitý algoritmus
K řešení jsem použil prohledávání do hloubky (DFS) s využitím vlastního zásobníku (`std::stack`). Algoritmus postupně prochází všechny komponenty grafu a zkouší je barvit barvami 0 a 1. Pokud při průchodu narazí na hranu spojující dva vrcholy se stejnou barvou, algoritmus končí s výsledkem `false`.

## Formát vstupu
Graf je zadán jako matice sousednosti v textovém souboru:
1. Na prvním řádku je počet vrcholů `n`.
2. Následuje `n` řádků, kde každý řádek obsahuje nuly a jedničky bez mezer.

## Jak to spustit
Kompilace přes terminál:
```bash
clang++ main.cpp Bipartite.cpp -std=c++17 -o main
./projekt