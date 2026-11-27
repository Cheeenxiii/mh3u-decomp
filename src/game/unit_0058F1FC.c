#include "types.h"

s32 func_003cd7ec(s32);
extern u8 *data_00c3b978;

void func_0058f1fc(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0xB9)) == 1) && ((*(u8 *)((u8 *)(data_00c3b978) + 0x271)) == 0)) {
        func_003cd7ec((*(s32 *)((u8 *)(arg0) + 0x390)));
        (*(u8 *)((u8 *)(arg0) + 0xB9)) = 2U;
    }
}
