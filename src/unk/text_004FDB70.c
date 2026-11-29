#include "types.h"

s32 func_00105c08(u8 *arg0);
s32 func_004e4eb0(u8 *arg0);
extern u8 data_00b14a50;

void clearState_004fdb70(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x19)) != 0) {
        func_00105c08(&data_00b14a50);
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x18)) != 0) {
        func_004e4eb0(arg0 + 4);
    }
    (*(u8 *)((u8 *)(arg0) + 0x18)) = 0U;
    (*(u8 *)((u8 *)(arg0) + 0x19)) = 0U;
    (*(s8 *)((u8 *)(arg0) + 0x1A)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x1C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x20)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x2C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x30)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
}
