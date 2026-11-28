/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_005021d8(s32, s32);
extern void func_00501408(s32);

void func_0096d9d4(void *arg0)
{
    u8 *r6;
    u32 r4;
    u8 *r5;

    r6 = arg0;
    for (r4 = 0; r4 < 2; r4++) {
        r5 = r6 + (r4 << 2);
        if (*(s32 *)(r5 + 0x204) != 0) {
            func_005021d8(*(s32 *)(r5 + 0x204), 1);
            func_00501408(*(s32 *)(r5 + 0x204));
            *(s32 *)(r5 + 0x204) = 0;
        }
    }
    if (*(s32 *)(r6 + 0x1fc) != 0) {
        void *sp;
        s32 r0;
        s32 (*r2)(void *);

        sp = r6;
        r0 = *(s32 *)(r6 + 0x1fc);
        r2 = *(s32 (**)(void *))(r0);
        r2(&sp);
    }
    *(u32 *)(r6 + 0x20c) &= ~3;
}
