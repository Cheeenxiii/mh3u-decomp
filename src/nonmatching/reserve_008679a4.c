/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 reserve_008679a4(u8 *arg0, s32 arg1) {
    s32 temp;
    s32 temp2;

    temp = (*(s32 *)((u8 *)(arg0) + 0x150)) + arg1;
    if ((u32) temp > (*(u32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x138))) + 0x48))()) {
        return 0;
    }
    if (arg1 != 0) {
        if ((*(s32 *)((u8 *)(arg0) + 0x14C)) == arg1) {
            (*(s32 *)((u8 *)(arg0) + 0x14C)) = 0;
        } else {
            (*(s32 *)((u8 *)(arg0) + 0x144)) = arg1;
        }
        temp2 = (*(s32 *)((u8 *)(arg0) + 0x150)) + arg1;
        (*(s32 *)((u8 *)(arg0) + 0x150)) = temp2;
    }
    return 1;
}
