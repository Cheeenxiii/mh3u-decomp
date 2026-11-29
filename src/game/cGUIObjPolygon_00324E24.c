#include "types.h"
s32 cGUIObjPolygon_isColorOpaque(u8 *);
void func_00324e24(u8 *arg0, s32 *arg1) {
    s32 temp_r0;
    u32 temp_r1;
    temp_r0 = *arg1;
    temp_r1 = *(u32 *)(arg0 + 0xBC);
    if (temp_r0 != temp_r1) {
        *(s32 *)(arg0 + 0xBC) = temp_r0;
        cGUIObjPolygon_isColorOpaque(arg0);
        { s32 k = 0x18; k |= *(u32 *)(arg0 + 0x78) >> 0x10; *(s16 *)(arg0 + 0x7A) = k; }
    }
}
