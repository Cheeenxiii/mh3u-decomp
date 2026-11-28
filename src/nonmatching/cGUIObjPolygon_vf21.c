/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cGUIObjPolygon_isColorOpaque(u8 *);

void cGUIObjPolygon_vf21(u8 *arg0, s32 *arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = *arg1;
    temp_r1 = *(s32 *)((u8 *)(arg0) + 0xBC);
    if (temp_r0 != temp_r1) {
        (*(s32 *)((u8 *)(arg0) + 0xC8)) = temp_r0;
        (*(s32 *)((u8 *)(arg0) + 0xC4)) = temp_r0;
        (*(s32 *)((u8 *)(arg0) + 0xC0)) = temp_r0;
        (*(s32 *)((u8 *)(arg0) + 0xBC)) = temp_r0;
        cGUIObjPolygon_isColorOpaque(arg0);
        temp_r1 = *(u32 *)((u8 *)(arg0) + 0x78);
        (*(s16 *)((u8 *)(arg0) + 0x7A)) = (s16) (0x18 | ((u32)temp_r1 >> 0x10));
    }
}
