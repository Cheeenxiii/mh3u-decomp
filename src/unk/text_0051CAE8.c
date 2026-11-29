#include "types.h"
#include "ptr.h"

extern P(u8) data_00c1bcb0;

void func_0051cae8(u8 *arg0) {
    u8 *p = data_00c1bcb0 + 0x100;
    u16 a = *(u16 *)p;
    u16 b = *(u16 *)(p + 2);
    *(s32 *)(arg0 + 4) = (s32)b;
    *(s32 *)(arg0 + 0) = (s32)a;
}
