#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_0099e140(void *self) { return 0; }
int func_0099e148(void *self) { return 0; }

void func_0099e0e8(u8 *self) {

}

void func_0099e0ec(void)
{
}

typedef s32 VFn1D(u8 *, s32);
typedef s32 FnField60(u8 *);
void uCnsGroup_vf30(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_z;
    u8 *temp_r0_2;

    VCALL(arg0, 0x1D, VFn1D)(arg0, arg1);
    temp_r0 = LD(s32, arg0, 0x54);
    var_z = temp_r0 == 0;
    if (temp_r0 != 0) {
        var_z = LD(s32, arg0, 0x64) == 0;
    }
    temp_r0_2 = LDP(void, arg0, 0);
    if (!var_z) {
        CALL_FPTR(LD(FPTR(FnField60), temp_r0_2, 0x60))(arg0);
        return;
    }
    CALL_FPTR(LD(FPTR(FnField60), temp_r0_2, 0x64))(arg0);
}



void func_0099e150(void)
{
}
