#include "types.h"
#include "ptr.h"

s32 MtThread_vf0(u8 *self);
extern s32 data_00b74044;
extern s32 data_00d69b08;

typedef s32 VFnB(void **, s32);
void func_005a973c(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b74044;
    LD(s8, arg0, 0x78) = 0;
    VCALL(LDP(void *, &data_00d69b08, 4), 0xB, VFnB)(LDP(void *, &data_00d69b08, 4), MtThread_vf0(arg0));
}
