#include "types.h"

void resetState_0094cf84(u8 *arg0);
extern s32 data_00b76a40;

u8 *init_0094d3b4(u8 *arg0_in) { u8 * arg0 = arg0_in;
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b76a40;
    (*(s32 *)((u8 *)(arg0) + 0x204)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x208)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x20C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x218)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x21C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x220)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x424)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x428)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x42C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x438)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x43C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x440)) = 0;
    resetState_0094cf84(arg0);
    return arg0;
}
