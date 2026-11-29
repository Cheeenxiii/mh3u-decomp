#include "types.h"
#include "ptr.h"

s32 removeTimer(s32 *, s32);
extern s32 data_00d69b08;
extern s32 data_00d69c08;

typedef s32 VFnB(void **, s32);
void func_00a44024(s32 arg0) {
    if (arg0 == 0) {
        return;
    }
    if (removeTimer(&data_00d69c08, arg0) == 0) {
        VCALL(LDP(void *, &data_00d69b08, 4), 0xB, VFnB)(LDP(void *, &data_00d69b08, 4), arg0);
    }
}
