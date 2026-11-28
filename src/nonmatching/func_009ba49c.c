/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_00000000(void);
extern void func_00000000_2(void *p, f32 a, f32 b, f32 c);

void func_009ba49c(void *arg0, u32 arg1)
{
    u32 *p;
    u8 v;

    p = (u32 *)0;
    func_00000000();
    if (func_00000000() != 0) {
        v = arg1 & 0x40;
    } else {
        v = arg1 & 0x80;
    }
    *(u8 *)(*(u32 *)((u8 *)arg0 + 0xd5c) + 0x138) = v;
    func_00000000_2((void *)(*(u32 *)((u8 *)arg0 + 0xd5c) + 0x128), 0.0f, 0.0f, 0.0f);
}
