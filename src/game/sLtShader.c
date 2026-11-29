#include "types.h"

void func_00990acc(s32 arg0);
void func_00990dd0(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x28)) != 0) {
        (*(u8 *)((u8 *)(arg0) + 0x28)) = 0U;
        func_00990acc((s32) arg0);
    }
}
