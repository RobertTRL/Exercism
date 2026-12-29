#include "hamming.h"
#include <string.h>

int compute(const char *lhs, const char *rhs) {
    int i = 0;
    for (; *lhs != '\0' && *rhs != '\0'; lhs++, rhs++)
        i += *lhs != *rhs;

    if (*lhs != '\0' || *rhs != '\0')
        return -1;

    return i;
}
