#include "types.h"

s32 func_00ac0204(s32);

void func_0098cacc(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x6BB0)) & 0x400) {
        func_00ac0204((*(s32 *)((u8 *)((arg0 + ((*(s32 *)((u8 *)(arg0) + 0x6B98)) * 4) + 0x8800)) + 0xEC)));
    }
}
