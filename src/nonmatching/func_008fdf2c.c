/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s16 g_00900000[];
extern s16 g_00900004;
extern void func_009194dc(void*, s32);

/* name: updateSomething */
void func_008fdf2c(void* a0, s32 a1, s32 a2)
{
    s32 ip;
    s16* p;
    s32 val;

    if (a1 != 0) {
        return;
    }

    ip = 0;
    p = g_00900000;
    while (p[ip * 2] != 0) {
        if ((u16)p[ip * 2 + 1] == 3) {
            val = (s32)p[ip * 2] - a2;
            if (val <= 0) {
                val = 0;
            }
            func_009194dc(a0, val);
            return;
        }
        ip++;
    }

    func_009194dc(a0, 0);
}
