#include "ptr.h"
typedef unsigned int u32;
typedef struct { u32 f0; u32 st; } E;
typedef struct { u32 pad[5]; P(E) e[2]; } S;
u32 func_005b8a60(S *s)
{
    u32 n = 0;
    u32 i;
    for (i = 0; i < 2; i++) {
        E *e = s->e[i];
        if (e) {
            u32 k = e->st & 7;
            if (k == 2 || k == 1) n++;
            else s->e[i] = 0;
        }
    }
    return n;
}
