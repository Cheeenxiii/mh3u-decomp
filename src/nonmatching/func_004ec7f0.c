/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkAndClearState */

#include "types.h"

typedef struct Pair {
    s32 a;
    s32 b;
} Pair;

extern s32 sub_0050cf18(void* arg0, void* arg1, s32 arg2, s32* arg3, Pair* arg4, s32* arg5);
extern s32 sub_01040d4(void);
extern s32 sub_010a5ac(void);

s32 func_004ec7f0(void** a, void* b)
{
    Pair pair;
    s32 c;
    s32 out;
    void* p;

    pair.a = -1;
    pair.b = -1;
    c = -1;

    p = *a;
    sub_0050cf18(*(void**)((char*)p + 4), b, 1, &out, &pair, &c);

    if (sub_01040d4() != 0 && sub_010a5ac() == 0) {
        *(u16*)b = 0;
        *(u16*)((u8*)b + 2) = 0;
        *(u8*)((u8*)b + 4) = 0;
    }

    if (out > 0) {
        return 1;
    }
    return 0;
}
