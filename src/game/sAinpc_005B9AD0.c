#include "types.h"
#include "ptr.h"

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 sAppSystemBase_dtor(u8 *);
extern s32 data_00b63e3c;
extern s32 sAinpc_DTI;

typedef s32 VFnB(void **, s32);
void sAinpc_dtor(u8 *arg0_in) { u8 * arg0 = arg0_in;
    s32 temp_r1;
    s32 temp_r4;
    void **temp_r0;

    temp_r1 = LD(s32, arg0, 0x60);
    LDP(s32, arg0, 0) = &data_00b63e3c;
    if (temp_r1 != 0) {
        func_0097e030(temp_r1);
        LD(s32, arg0, 0x60) = 0;
    }
    temp_r4 = sAppSystemBase_dtor(arg0);
    temp_r0 = MtDTI_allocator(&sAinpc_DTI);
    VCALL(temp_r0, 0xB, VFnB)(temp_r0, temp_r4);
}
