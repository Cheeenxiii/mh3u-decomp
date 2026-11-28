/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_000970cc(void *, void *);
extern void func_00096b80(void *, void *, u32, u32);
extern u32 *MtDTI_allocator(void);

void uSoundSequence_release(u8 *r5)
{
    s32 i;
    u32 *p;

    for (i = 0; i < 0x10; i++) {
        func_000970cc((void *)0, r5 + 0x90 + i * 0x70);
    }

    p = (u32 *)0;
    func_00096b80((void *)0, r5, p[0x34], p[0x35]);

    p = MtDTI_allocator();
    ((void (*)(u8 *, u32))p[0xb])(r5, *(u32 *)(r5 + 0x8c));

    *(u32 *)(r5 + 0x8c) = 0;
    *(u32 *)(r5 + 0x7b4) = 0;
}
