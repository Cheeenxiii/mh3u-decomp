/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x18];
    u32 unk18;
} S;

extern u32 *func_0059dd6c_0;
extern u32 *func_0059dd6c_1;
extern void calcTextWidth_005e5df0(u32 *, u32 *, u32 *, u32 *);
extern void func_005278f4(u32, u32 *, u32 *, u32);

void func_0059dd6c(u32 r0, u32 r1, S *r2)
{
    u32 sp8;
    u32 sp10;
    u32 sp14;
    u32 sp18;
    u32 tmp;

    if (r1 != 0 && *(u16 *)r2 != 0) {
        sp8 = 0;
        tmp = 0;
    } else {
        sp14 = (u32)&sp14;
        calcTextWidth_005e5df0(func_0059dd6c_0, &sp8, &sp10, &sp14);
        tmp = sp10 + sp14;
        sp8 = tmp;
    }
    func_005278f4(*func_0059dd6c_1, (u32 *)r2, &sp18, sp8);
}
