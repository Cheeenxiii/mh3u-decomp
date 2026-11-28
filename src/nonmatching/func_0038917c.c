/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x2b0];
    void *unk2b0;
} S;

void func_0038917c(S *r4, s32 *r3, u32 *r5)
{
    s32 a;
    u32 b;
    f32 f[4];

    a = r3[0];
    b = r3[1];
    f[0] = (f32)b;
    f[1] = (f32)(a + 0x16);
    f[2] = (f32)(b + 0x16);
    uDrawIDGUI_setColor(r4->unk2b0, f);
    func_0053594c(r4, r4->unk2b0, *r5);
}
