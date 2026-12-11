#include <stdio.h>

void convertisseur_binaire(unsigned int x)
{
    char t[32];
    int n = 0;

    do
    {
        t[n++] = '0' + x % 2;
        x /= 2;
    } while (x > 0);

    while (n > 0)
        putchar(t[--n]);
    putchar('\n');
}

void convertisseur_octal(unsigned int x)
{
    char t[11];
    int n = 0;

    do
    {
        t[n++] = '0' + x % 8;
        x /= 8;
    } while (x > 0);

    while (n > 0)
        putchar(t[--n]);
    putchar('\n');
}

void convertisseur_hexadecimal(unsigned int x)
{
    char t[8];
    int n = 0;

    do
    {
        t[n++] = "0123456789ABCDEF"[x % 16];
        x /= 16;
    } while (x > 0);

    while (n > 0)
        putchar(t[--n]);
    putchar('\n');
}

void convertisseur_base(unsigned int x, unsigned int base)
{
    if (x >= base)
        convertisseur_base(x / base, base);
    putchar("0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"[x % base]);
}

int main(void)
{
    int x, base;

    printf("Nombre decimal (>= 0) : ");
    if (scanf("%d", &x) != 1 || x < 0)
    {
        printf("Saisie invalide.\n");
        return 1;
    }

    printf("Base au choix (2 a 36) : ");
    if (scanf("%d", &base) != 1 || base < 2 || base > 36)
    {
        printf("Base invalide.\n");
        return 1;
    }

    printf("Binaire     : ");
    convertisseur_binaire(x);
    printf("Octal       : ");
    convertisseur_octal(x);
    printf("Hexadecimal : ");
    convertisseur_hexadecimal(x);
    putchar('\n');

    return 0;
}