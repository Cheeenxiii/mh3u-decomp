#include "types.h"

void func_002d0fc0(void **arg0, u8 *arg1) {
    if ((*(s32 *)((u8 *)(arg1) + 0xD0)) == (s32)arg0) {
        (*(s8 *)((u8 *)(arg1) + 0x1D)) = 1;
        (*(s32 (**)(void **, u8 *))((u8 *)(*arg0) + 0x30))(arg0, arg1);
        (*(s32 *)((u8 *)(arg1) + 0x100)) = 0;
    }
}
