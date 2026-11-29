#include "types.h"

extern s32 data_00b7120c;
static __inline u8 rd(const u8 *p) { return *p; }

void init_004fdf84(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b7120c;
    (*(s32 *)((u8 *)(arg0) + 0xC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = 0;
}

u8 func_004fdfa0(void)
{
    return rd((const u8 *)0x1ff81066);
}
