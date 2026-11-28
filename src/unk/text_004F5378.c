#include "types.h"

s32 getThreadId();

void createInstance_004f5378(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 4)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 8)) = getThreadId();
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) + 1);
}
