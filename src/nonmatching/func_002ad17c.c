/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_000a2dd50(void *a, s32 b, s32 c);
extern void func_003e522c(void *a, s32 b);
extern void uDrawIDGUI_setVisible(void *a, void *b);

void func_002ad17c(void *r0, void *r1)
{
    void *r4;
    void *r5;

    r5 = r1;
    r4 = r0;

    func_003e522c(func_000a2dd50(r4, 0x99, 1), 3);
    uDrawIDGUI_setVisible(r4, r5);

    r4 = func_000a2dd50(r4, 0x99, 1);
    func_003e522c(r4, 0xf);
    uDrawIDGUI_setVisible(r4, r5);

    if (r5 != 0) {
        *(u32 *)((u8 *)r4 + 0x70) |= 1;
    } else {
        *(u32 *)((u8 *)r4 + 0x70) &= ~1;
    }
}
