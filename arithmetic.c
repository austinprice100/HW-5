#include <stdio.h>
#include <stdbool.h>

int main(void) {
    int x;

    x = 0;
    printf("2a) x=%d, x++ returns %d -> after: x=%d\n", x, x++, x);
    x = 0;
    printf("2b) x=%d, ++x returns %d -> after: x=%d\n", 0, ++x, x);

    x = 0;
    printf("2c) x=%d, x-- returns %d -> after: x=%d\n", x, x--, x);
    x = 0;
    printf("2d) x=%d, --x returns %d -> after: x=%d\n", 0, --x, x);

    int a, b;

    a=9; b=5; a -= b; printf("3) a=9; b=5; a-=b -> a=%d\n", a);
    a=9; b=5; a += b; printf("a=9; b=5; a+=b -> a=%d\n", a);
    a=9; b=5; a *= b; printf("a=9; b=5; a*=b -> a=%d\n", a);
    a=9; b=5; a /= b; printf("a=9; b=5; a/=b -> a=%d\n", a);
    a=9; b=5; a %= b; printf("a=9; b=5; a%%=b -> a=%d\n", a);
    a=9; b=5; a &= b; printf("a=9; b=5; a&=b -> a=%d\n", a);
    a=9; b=5; a |= b; printf("a=9; b=5; a|=b -> a=%d\n", a);
    a=9; b=5; a ^= b; printf("a=9; b=5; a^=b -> a=%d\n", a);
    a=9; b=5; a >>= b; printf("a=9; b=5; a>>=b -> a=%d\n", a);
    a=9; b=5; a <<= b; printf("a=9; b=5; a<<=b -> a=%d\n", a);

    bool isLoggedIn = true;
    bool isAdmin = false;
    printf("4a) Regular user: %s\n", (isLoggedIn && !isAdmin) ? "true" : "false");
    printf("Has access: %s\n", (isLoggedIn || isAdmin) ? "true" : "false");
    printf("Not logged: %s\n", (!isLoggedIn) ? "true" : "false");

    int isLoggedIn_i = 1;
    int isAdmin_i = 0;
    printf("4b) Regular user(int): %s\n", (isLoggedIn_i && !isAdmin_i) ? "true" : "false");
    printf("Has access (int): %s\n", (isLoggedIn_i || isAdmin_i) ? "true" : "false");
    printf("Not logged (int): %s\n", (!isLoggedIn_i) ? "true" : "false");

    a = 1;
    b = 0;
    int c = 1;
    printf("a.) a && b || c -> %d\n", a && b || c);
    printf("b.) (a && b) || c -> %d\n", (a && b) || c);
    printf("c.) a || b && c -> %d\n", a || b && c);
    printf("d.) (a || b)&&c -> %d\n", (a || b) && c);
    printf("e.) !a && b -> %d\n", (!a && b));

    return 0;
}
