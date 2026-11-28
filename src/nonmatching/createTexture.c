/* Not matching yet: equivalent code, a few instructions differ. */
/* name: createTexture */
#include "types.h"

extern s32 isDifferent(void *self, s32 a, s32 b, s32 c);
extern void nYuv_YuvBuffer_release(void *self);
extern void *MtDTI_allocator(void *p);
extern s32 assertCheck(s16 w, s16 h, s32 *a, s32 *b);
extern u32 DAT_0053d4a8;

void createTexture(void *self, s32 a, s32 b, s32 c)
{
    s32 w;
    s32 h;
    s32 *piVar2;
    s32 uVar3;
    s32 size;

    if (isDifferent(self, a, b, c) == 0) {
        return;
    }
    nYuv_YuvBuffer_release(self);
    w = (s16)b;
    h = (s16)c;
    size = (w * 2) * h;
    *(s32 *)((u8 *)self + 0x14) = size;
    piVar2 = (s32 *)MtDTI_allocator(&DAT_0053d4a8);
    uVar3 = (*(s32 (**)(s32 *, s32, s32))(*(u8 **)piVar2 + 0x20))(piVar2, *(s32 *)((u8 *)self + 0x14), 0x40);
    *(s32 *)((u8 *)self + 0x1c) = w * 2;
    *(s32 *)((u8 *)self + 4) = uVar3;
    *(s32 *)((u8 *)self + 8) = a;
    *(s32 *)((u8 *)self + 0xc) = b;
    *(s32 *)((u8 *)self + 0x10) = c;
    uVar3 = assertCheck((s16)b, (s16)c, (s32 *)((u8 *)self + 0xc), (s32 *)((u8 *)self + 4));
    *(s32 *)((u8 *)self + 0x18) = uVar3;
}
