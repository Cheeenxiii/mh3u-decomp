/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 uEm034_calcHomingPos(void *, s32, s32);
extern void func_0082d1cc(void *);
extern void func_0082fe88(void *, s32);

void func_007178ec(void *arg0, s32 arg1, s32 arg2)
{
    u8 *p;

    p = (u8 *)arg0 + 0x1a48;
    if (*(u8 *)(*(u32 *)p + 5) == 0) {
        *(u8 *)(*(u32 *)p + 5) = 1;
        func_0082fe88(arg0, 0);
        if (arg1 == 1) {
            return;
        }
    } else if (*(u8 *)(*(u32 *)p + 5) == 1) {
        if (uEm034_calcHomingPos(arg0, 0, 0x80) == 0) {
            return;
        }
        func_0082d1cc(arg0);
        return;
    }
}
