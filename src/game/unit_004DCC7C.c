#include "types.h"

s32 func_00140a0c(s32, s32, s32);

void func_004dcc7c(u8 *arg0, s32 arg1) {
    switch (arg1) {
    case 2:
        func_00140a0c((*(s32 *)((u8 *)(arg0) + 0x4DC)), 0x64, 0);
        return;
    case 0:
        func_00140a0c((*(s32 *)((u8 *)(arg0) + 0x4DC)), 0x3C, 0);
        return;
    case 1:
        func_00140a0c((*(s32 *)((u8 *)(arg0) + 0x4DC)), 0x50, 0);
        return;
    }
}
