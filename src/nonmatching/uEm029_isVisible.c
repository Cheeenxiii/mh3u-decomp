#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
extern P(void) data_00c1bc30;
extern void *sAinpc_getActiveNpc(void *g, s32 i);
static void *get(void *r, s32 kind, u8 v, u32 n)
{
    u8 i;
    if (v == 0xff) return r;
    if (kind == 0xa) {
        for (i = 0; i < n; i++) if (v & (1 << i)) break;
    } else {
        i = v;
    }
    if (i >= n) return r;
    return sAinpc_getActiveNpc(data_00c1bc30, i);
}
void *uEm029_isVisible(void *self, s32 kind, u8 v)
{
    return get(0, kind, v, 2);
}
