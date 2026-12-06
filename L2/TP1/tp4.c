#include <stdio.h>
#include <stdlib.h>

/* 1. Afficher les chiffres pairs d'un entier n de gauche à droite */
void afficherPairsGaucheDroite(int n)
{
    if (n < 0)
        n = -n; // Gestion des entiers négatifs
    if (n == 0)
        return;
    afficherPairsGaucheDroite(n / 10);
    int chiffre = n % 10;
    if (chiffre % 2 == 0)
    {
        printf("%d ", chiffre);
    }
}

/* 2. Afficher les chiffres pairs d'un entier n de droite à gauche */
void afficherPairsDroiteGauche(int n)
{
    if (n < 0)
        n = -n;
    if (n == 0)
        return;
    int chiffre = n % 10;
    if (chiffre % 2 == 0)
    {
        printf("%d ", chiffre);
    }
    afficherPairsDroiteGauche(n / 10);
}

/* 3. Convertir un nombre binaire (représenté par un entier décimal, ex: 1011) en décimal */
int binaireVersDecimal(int bin)
{
    if (bin == 0)
        return 0;
    return (bin % 10) + 2 * binaireVersDecimal(bin / 10);
}

/* 4. Convertir un nombre décimal en binaire (affichage ou retour entier) */
void decimalVersBinaireAffichage(int dec)
{
    if (dec == 0)
        return;
    decimalVersBinaireAffichage(dec / 2);
    printf("%d", dec % 2);
}

/* Variante retournant un entier décimal représentant les bits (pour petits entiers) */
int decimalVersBinaireEntier(int dec)
{
    if (dec == 0)
        return 0;
    return (dec % 2) + 10 * decimalVersBinaireEntier(dec / 2);
}

/* 5. PGCD (GCD) de deux entiers positifs (algorithme d'Euclide) */
int pgcd(int a, int b)
{
    if (b == 0)
        return a;
    return pgcd(b, a % b);
}

/* 6. PPCM (LCM) de deux entiers positifs */
int ppcmHelper(int a, int b, int multiple)
{
    if (multiple % b == 0)
        return multiple;
    return ppcmHelper(a, b, multiple + a);
}

int ppcm(int a, int b)
{
    if (a == 0 || b == 0)
        return 0;
    return ppcmHelper(a, b, a);
    /* Alternative via le PGCD : return (a / pgcd(a, b)) * b; */
}