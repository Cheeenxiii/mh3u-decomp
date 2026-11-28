#include "types.h"

s32 getValueByIndex(u8 *arg0, u32 arg1) {
    u32 temp_r1;

    if (*(u32 *)(arg0 + 0x78) > arg1) {
        temp_r1 = *(s32 *)(*(s32 *)(arg0 + 0x74) + arg1 * 4);
        if (*(u32 *)(arg0 + 0x64) > temp_r1) {
            return *(s32 *)(*(s32 *)(arg0 + 0x70) + temp_r1 * 4);
        }
    }
    return 0;
}
