#include "types.h"

void insertNode_009888d4(u8 *arg0, u8 *arg1) {
    u8 *temp_r2;

    arg0 += 0x14;
    if (*(u8 *)(arg1 + 5) != 0) {
        temp_r2 = *(u8 **)arg0;
        *(u8 **)arg0 = arg1;
        *(u8 **)arg1 = temp_r2;
        *(u16 *)(arg0 + 8) = (u16)(*(u16 *)(arg0 + 8) + 1);
    }
}

void addNode_00988900(s32 arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r2;

    temp_r0 = (u8 *)arg0 + 0x14;
    if (*(u8 *)(arg1 + 5) != 0) {
        temp_r2 = *(u8 **)(temp_r0 + 4);
        *(u8 **)(temp_r0 + 4) = arg1;
        *(u8 **)arg1 = temp_r2;
        *(u16 *)(temp_r0 + 0xA) = (u16)(*(u16 *)(temp_r0 + 0xA) + 1);
    }
}
