#include "types.h"

s32 func_00365e50();

void func_005312d8(u8 *arg0) {
    if ((*(void ***)((u8 *)(arg0) + 0x84)) != NULL) {
        func_00365e50();
        (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x84))) + 0xD8))((*(void ***)((u8 *)(arg0) + 0x84)));
    }
}
