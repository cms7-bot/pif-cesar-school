Alternativa: b) Y e, em seguida, Z.

Na linguagem C, um else sempre se associa ao if mais próximo que ainda não possui um else (regra do dangling else). Como a vale 8 (a > 5 é verdadeiro), o fluxo entra no primeiro if e avalia b > 5. Como b vale 3 (falso), ele executa o else interno, imprimindo Y. O comando printf("Z\n"); está fora das estruturas condicionais e sempre será executado.