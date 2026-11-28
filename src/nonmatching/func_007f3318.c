/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_007f3318_helper(void);
extern void func_007f3318_init(void *p, s32 n);

typedef struct {
    u32 unk0;
    u8 pad[0x1ecc - 4];
    u32 unk1ecc;
    u32 unk1ed0;
} Struct007f3318;

void func_007f3318(Struct007f3318 *p)
{
    u32 *q;
    func_007f3318_helper();
    p->unk0 = 0x00858ce4;
    q = (u32 *)((u8 *)p + 0x1e9c);
    *(f32 *)q = 0.0f;
    *q = 0;
    func_007f3318_init((u8 *)p + 0x1ec0, 0x60);
    p->unk1ecc = 0;
    p->unk1ed0 = 0;
}
