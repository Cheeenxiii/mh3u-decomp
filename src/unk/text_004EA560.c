#include "types.h"

s32 removeNode_004ea6a0(u8 *);

void decrementRefCount(u8 *arg0) {
    removeNode_004ea6a0(arg0 + 0x18);
    (*(s32 *)(arg0 + 0x54))--;
}
