#include "types.h"
#include "ptr.h"

extern s32 data_00d69b08;

typedef s32 VFn8(void **, s32, s32);
void func_009398dc(s32 arg0) {
    VCALL(LDP(void *, &data_00d69b08, 4), 0x8, VFn8)(LDP(void *, &data_00d69b08, 4), arg0, 0x10);
}
