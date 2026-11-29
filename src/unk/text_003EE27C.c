#include "types.h"
#include "ptr.h"

s32 uIDCockpitItem_setId(s32, s32, s32);

void func_003ee27c(u8 *arg0) {
    uIDCockpitItem_setId(LD(s32, arg0, 0x1EC), 0x28, 0);
}
