/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00365e50();

void func_005312d8(u8 *arg0) {
    if ((*(void ***)((u8 *)(arg0) + 0x84)) != NULL) {
        func_00365e50();
        (*(s32 (**)())((u8 *)(*(*(void ***)((u8 *)(arg0) + 0x84))) + 0xD8))();
    }
}
