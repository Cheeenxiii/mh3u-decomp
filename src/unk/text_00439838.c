#include "types.h"

void func_0016d0d0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00179474(u8 *arg0, s32 arg1);
void setItemFlag(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0017a258(u8 *, s32, s32);
extern u8 *data_00ca891c;

s32 func_00439838(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x34));
}

void func_00439840(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x38));
    if ((temp_r1 != -1) && ((*(u8 *)((u8 *)(arg0) + 0xCB)) == 0) && (func_00179474(data_00ca891c, temp_r1) != arg1)) {
        temp_r0 = (*(s32 *)((u8 *)(arg0) + 0xCC));
        switch (temp_r0) {
        case 0:
            func_0017a258(data_00ca891c, arg1, (*(s32 *)((u8 *)(arg0) + 0x38)));
            break;
        case 1:
            setItemFlag(data_00ca891c, (*(s32 *)((u8 *)(arg0) + 0x38)), (*(s32 *)((u8 *)(arg0) + 0xD0)), arg1);
            break;
        case 2:
            func_0016d0d0(data_00ca891c, (*(s32 *)((u8 *)(arg0) + 0x38)), (*(s32 *)((u8 *)(arg0) + 0xD4)), arg1);
            break;
        }
        if (arg1 != 0) {
            (*(s8 *)((u8 *)(arg0) + 0xD8)) = 1;
            (*(s8 *)((u8 *)(arg0) + 0xD9)) = 1;
        }
    }
}

void func_00439904(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xC9)) = arg1;
}
