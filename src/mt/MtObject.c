#include "types.h"
#include "ptr.h"

extern s32 data_00d69b08;

typedef s32 VFnB(void **, s32);
void func_009398a0(s32 arg0) {
    VCALL(LDP(void *, &data_00d69b08, 4), 0xB, VFnB)(LDP(void *, &data_00d69b08, 4), arg0);
}
