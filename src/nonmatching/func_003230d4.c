/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_003230d4(u8 *arg0, u8 *arg1) {
    if ((((*(s32 *)((u8 *)(arg0) + 0xD4)) ^ (*(s32 *)((u8 *)(arg1) + 4))) | ((*(s32 *)((u8 *)(arg1) + 0)) ^ (*(s32 *)((u8 *)(arg0) + 0xD0)))) != 0) {
        (*(s32 *)((u8 *)(arg0) + 0xD0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
        (*(s32 *)((u8 *)(arg0) + 0xD4)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
        (*(s32 *)((u8 *)(arg0) + 0xE0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0xE0)) | 0x10000);
    }
}
