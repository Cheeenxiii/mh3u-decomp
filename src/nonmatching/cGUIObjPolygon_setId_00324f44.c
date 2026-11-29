/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cGUIObjPolygon_isColorOpaque(u8 *);

void cGUIObjPolygon_setId_00324f44(u8 *arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = *arg1;
    if (temp_r0 != (*(s32 *)((u8 *)(arg0) + 0xBC))) {
        (*(s32 *)((u8 *)(arg0) + 0xC4)) = temp_r0;
        (*(s32 *)((u8 *)(arg0) + 0xBC)) = temp_r0;
        cGUIObjPolygon_isColorOpaque(arg0);
        (*(s16 *)((u8 *)(arg0) + 0x7A)) = (s16) (0x18 | ((u32) (*(u32 *)((u8 *)(arg0) + 0x78)) >> 0x10));
    }
}
