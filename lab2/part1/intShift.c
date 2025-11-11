#include <stdio.h>
#define SAFE_SHIFT_RIGHT(x) ((x) >> 1) + ((x) & 1 && (x) < 0 ? 1 : 0)

int main() {
    int ni = -5;
    int i = 5;
    unsigned int ui = 5;
    long nl = -5L;
    long l = 5L;
    unsigned long ul = 5UL;
    long long nll = -5LL;
    long long ll = 5LL;
    unsigned long long ull = 5ULL;
    printf("Original          ni: %d, i: %d, ui: %u, nl: %ld, l: %ld, ul: %lu, nll: %lld, ll: %lld, ull: %llu\n",
           ni, i, ui, nl, l, ul, nll, ll, ull);
    printf("Dangerous Shifted ni: %d, i: %d, ui: %u, nl: %ld, l: %ld, ul: %lu, nll: %lld, ll: %lld, ull: %llu\n",
           ni >> 1, i >> 1, ui >> 1, nl >> 1, l >> 1, ul >> 1, nll >> 1, ll >> 1, ull >> 1);
    printf("Safe Shifted      ni: %d, i: %d, ui: %u, nl: %ld, l: %ld, ul: %lu, nll: %lld, ll: %lld, ull: %llu\n",
           SAFE_SHIFT_RIGHT(ni), SAFE_SHIFT_RIGHT(i), SAFE_SHIFT_RIGHT(ui), SAFE_SHIFT_RIGHT(nl), SAFE_SHIFT_RIGHT(l), SAFE_SHIFT_RIGHT(ul), SAFE_SHIFT_RIGHT(nll), SAFE_SHIFT_RIGHT(ll), SAFE_SHIFT_RIGHT(ull));


    int x = -7;
    printf("x = %d\n", x >> 1);
    printf("x = %d\n", (x >> 1) + (x & 1 && x < 0 ? 1 : 0));
    return 0;
}