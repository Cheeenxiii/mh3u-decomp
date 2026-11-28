/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uEnemy_vf6();

void uEm027_vf6(u8 *arg0) {
    u8 temp_r1;

    uEnemy_vf6();
    temp_r1 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 3));
    switch (temp_r1) {
    case 0x1B:
        (*(s32 *)((u8 *)(arg0) + 0x15C)) = 0xC8;
        return;
    case 0x1C:
    case 0x31:
    case 0x4E:
        (*(s32 *)((u8 *)(arg0) + 0x15C)) = 1;
        return;
    }
}
