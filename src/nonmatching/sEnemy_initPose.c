/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_005c3548(void *, void *, u8);

void sEnemy_initPose(u8 *r0, u8 *r1, u8 r2, u8 r3, u8 sp0)
{
    u8 ip = r1[0xc];
    r1[0xc] = r2;
    r1[0xd] = r2;
    r1[0xe] = 0;
    r1[0xf] = 0;
    *(f32 *)(r1 + 0x2c) = 0.0f;
    *(f32 *)(r1 + 0x30) = 0.0f;
    *(f32 *)(r1 + 0x28) = 0.0f;
    r1[5] = sp0;
    func_005c3548(r1, r1, ip);
    r1[0x54] = 0;
    r1[0x55] = 0xff;
}
