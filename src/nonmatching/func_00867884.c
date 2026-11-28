/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32* func_00867884_unk_0;
extern void func_0105828(void);

void func_00867884(void)
{
    s32 i;
    s32* p;
    s32* q;

    for (i = 0; i < 2; i++) {
        p = (s32*)((u8*)func_00867884_unk_0 + i * 4);
        if (p[0x13c / 4] == 0) {
            q = func_00867884_unk_0;
            if (q[0] == 0) {
                func_0105828();
            }
            p[0x13c / 4] = q[0x148 / 4];
        }
    }
}
