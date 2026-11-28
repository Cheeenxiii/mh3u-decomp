/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0002d0be4(void *, void *);
extern void func_0002d0a54(void *, void *);

void uPlayerPreview_setPos(void *arg0, s32 arg1)
{
    u8 sp[0x10];

    *(f32 *)(sp + 0xc) = *(f32 *)((u8 *)arg0 + 0x4c);
    *(u32 *)(sp + 0) = *(u32 *)((u8 *)arg0 + 0x40);
    *(u32 *)(sp + 4) = *(u32 *)((u8 *)arg0 + 0x44);
    *(u32 *)(sp + 8) = *(u32 *)((u8 *)arg0 + 0x48);

    if (arg1 == 0) {
        func_0002d0be4(arg0, sp);
    } else {
        func_0002d0a54(arg0, sp);
    }
}
