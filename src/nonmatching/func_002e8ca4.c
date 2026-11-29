/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/sLobbyNetwork.h"

void func_002e8ca4(sLobbyNetwork *this, u32 param_2, u32 param_3, u32 param_4)
{
    u32 uVar3;
    u32 local_40[11];

    if (func_002e7434(this, param_2, param_3, param_4) != 0) {
        u32 *piVar1 = (u32 *)0x002e8d38;
        local_40[0] = 0;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        local_40[4] = 0;
        local_40[5] = 0;
        local_40[6] = 0;
        local_40[7] = 0;
        local_40[8] = 0;
        local_40[9] = 0;
        local_40[10] = 0;
        local_40[0] = 0x106;
        uVar3 = func_004155f8(*piVar1, 1, param_3, param_4);
        ((u8 *)local_40)[2] = (u8)uVar3;
        local_40[9] = param_2;
        local_40[10] = param_3;
        func_00415b8c(*piVar1, local_40, 0x2c, 0x402, 0x10, 6);
    }
}
