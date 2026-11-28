#include "types.h"

u8 func_00a0f9a0(void);
s32 isFlag(s32, u16);
void setFlagBit_00998e54(u8 *arg0, s32 arg1);
extern volatile s32 data_00c3b968;
extern s32 data_00c43360;

/* name: acquireLock */
s32 acquireLock(u8 *arg0, u8 *arg1, u8 *arg2, u8 *arg3) {
    if ((*(u16 *)(arg3 + 2) != 0) &&
        ((*(volatile s32 *)0xc3b968, func_00a0f9a0()) == 0)) {
        if (isFlag(data_00c43360, *(u16 *)(arg3 + 2)) != 0) {
            return -1;
        }
        if (arg1[0x12] == 1) {
            setFlagBit_00998e54((u8 *)data_00c43360, *(u16 *)(arg3 + 2));
            return -1;
        }
    }

    arg2[0] = 1;
    *(void **)(arg2 + 4) = arg3;
    arg1[0x12] = 1;
    return 0;
}
