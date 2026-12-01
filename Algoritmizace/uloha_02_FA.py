"""
Uloha 2: Jaký výsledek vypíše hlavní program.

Evocni diagram (Racine):

    Hlavni program:  FA

    FA:
        a = cti
        a == '.' ?
            +  (plati)  -> nic
            -  (neplati)-> FA ; FA
        pis a

Vstup: COJE.....
"""

from collections import deque

# Paska znaku - "cti" odebira vzdy jeden znak zpredu precteny vstup.
# Prectenim '.' volani skonci (je listem stromu), dalsi znaky uz se necetou.
vstup = deque("COJE.....")


def FA():
    a = vstup.popleft()      # a = cti
    if a != ".":             # vetev "-"  (a == '.' NEPLATI) -> rekurze
        FA()
        FA()
    print(a, end="")         # pis a (probehne v obou vetvich)


FA()                         # hlavni program
print()
