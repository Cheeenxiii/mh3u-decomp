#include "types.h"
#include "ptr.h"

void func_0079f3d0(u8 *self, u8 *arg1, u8 *arg2) {
    u8 temp_r0;
    u8 var_r0;

    if ((*arg1 == 0xB) && !(LD(u16, LDP(void, self + 0x1800, 0x248), 0xE6) & 7)) {
        temp_r0 = *arg2;
        switch (temp_r0) {
        case 0:
            var_r0 = 0x1D;
block_7:
            *arg2 = var_r0;
            break;
        case 5:
            var_r0 = 0x1E;
            goto block_7;
        }
    }
}

void func_0079f418(void)
{
}
