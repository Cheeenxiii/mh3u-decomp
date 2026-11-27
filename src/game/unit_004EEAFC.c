#include "types.h"

s32 func_004eff00();
s32 *func_00af1084(s32);

s32 func_004eeafc(void) {
    return *func_00af1084(func_004eff00() + 0x78);
}
