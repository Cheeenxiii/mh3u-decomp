#include "types.h"

extern u32 *data_00c43360;
extern void **data_00c406a0;

void func_0057c370(u32 r0, u32 r1)
{
    u32 *r2;
    u8 *p;

    r2 = data_00c43360;
    r2 = (u32 *)((u8 *)r2 + 0x18);
    p = (u8 *)r2 + (r0 << 4) + 0x1000;

    if (p[0x128] == 0xd || p[0x128] == 0xb || p[0x128] == 0x11) {
        if (r1 == 0) {
            p[0x129] = (p[0x129] & ~0x20) | 0x10;
        } else {
            p[0x129] = p[0x129] & ~0x10;
        }
    }
}

void func_0057c3b8(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x1E)) = 8;
    (*(s16 *)((u8 *)(arg0) + 0x2A)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1E8)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x1E9)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x1EA)) = 0;
    (*(s16 *)((u8 *)(arg0) + 0x1EC)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1E4)) = 0;
    (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x90))(data_00c406a0, 1, 5);
}
