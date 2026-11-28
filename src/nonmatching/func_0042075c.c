/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateObject */
#include "types.h"

typedef struct {
    u8 pad[0x1c];
    s32 (*func1c)(void *);
} UnkStruct1;

typedef struct {
    u8 pad[0x48];
    void (*func48)(void *);
} UnkStruct2;

void func_0042075c(void *a, UnkStruct1 *b, s32 c, s32 d)
{
    s32 r;
    s32 x;

    if (b->func1c(b) != 0) {
        ((UnkStruct2 *)a)->func48(a);
    }
    r = (c != 0) ? ((*((s32 *)((u8 *)b + 0x28)) >> 0x1f) + 1) : 0;
    x = *((s32 *)0x0);
}
