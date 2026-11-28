#include "types.h"

s32 cSystem_dtor(s32 **);
s32 func_0053fc54(s32 **);
extern s32 sCec_vftable;

void sCec_vf0(s32 **arg0) {
    *arg0 = &sCec_vftable;
    func_0053fc54(arg0);
    cSystem_dtor(arg0);
}
