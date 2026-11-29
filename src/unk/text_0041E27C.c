#include "types.h"

s32 removeNode_0041e27c(u8 *arg0, u8 *arg1) {
    
    u8 *temp_r3;

    if ((*(s32 *)((u8 *)(arg0) + 8)) != 0) { void * vv2;
        vv2 = (*(void **)((u8 *)(arg1) + 0x10)); 
        temp_r3 = (*(void **)((u8 *)(arg1) + 0x14));
        if ((*(void **)((u8 *)(arg0) + 0)) == arg1) {
            (*(void **)((u8 *)(arg0) + 0)) = temp_r3;
        }
        if ((*(void **)((u8 *)(arg0) + 4)) == arg1) {
            (*(void **)((u8 *)(arg0) + 4)) = ((u8 *)(vv2));
        }
        if (((u8 *)(vv2)) != NULL) {
            (*(void **)((u8 *)(((u8 *)(vv2))) + 0x14)) = temp_r3;
        }
        if (temp_r3 != NULL) {
            (*(void **)((u8 *)(temp_r3) + 0x10)) = ((u8 *)(vv2));
        }
        (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xC)) - ((u32) ((*(s32 *)((u8 *)(arg1) + 0x20)) * 0x10) >> 5));
        (*(s32 *)((u8 *)(arg0) + 8)) = (s32) ((*(s32 *)((u8 *)(arg0) + 8)) - 1);
    }
    return (*(s32 *)((u8 *)(arg0) + 8));
}
