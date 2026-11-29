#include "types.h"
#include "ptr.h"

s32 MtThread_vf0();
extern s32 data_00d69b08;

typedef s32 VFnB(void **, s32);
void func_005a9104(void) {
    VCALL(LDP(void *, &data_00d69b08, 0x18), 0xB, VFnB)(LDP(void *, &data_00d69b08, 0x18), MtThread_vf0());
}
