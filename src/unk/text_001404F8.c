#include "types.h"

void setOwner(u8 *arg0, u8 *arg1) {
    (*(void **)((u8 *)(arg0) + 0x80)) = arg1;
    if (arg1 != NULL) {
        (*(s32 *)((u8 *)(arg1) + 0x84)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x84));
    }
}
