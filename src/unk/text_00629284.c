#include "ptr.h"
typedef int s32;
typedef unsigned char u8;
typedef struct { u8 pad[0x36]; u8 k; } Sub;
typedef struct { u8 pad[0x138]; Sub s; } G;
extern P(G) data_00c3b978;
s32 func_00629284(void *self, s32 flag)
{
    Sub *s = &data_00c3b978->s;
    u8 k = 0;
    if (s) k = s->k;
    if (s && k != 8) {
        if (k == 3) return 1;
        if ((k != 5 && k != 7) || flag == 0) return 0;
    }
    return -1;
}
