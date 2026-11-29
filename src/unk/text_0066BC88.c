#include "types.h"

void func_00673498(s32 arg0);
void uAinpc_updateAI_006737c0(s32 arg0);
void uAinpc_updateAiState_00673054(s32 arg0);
void func_0066bc88(u8 *arg0) {
    u8 temp_r1;

    temp_r1 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x62D));
    switch (temp_r1) {
    case 7:
        uAinpc_updateAI_006737c0((s32) arg0);
        return;
    case 5:
        uAinpc_updateAiState_00673054((s32) arg0);
        return;
    case 6:
        func_00673498((s32) arg0);
        return;
    }
}
