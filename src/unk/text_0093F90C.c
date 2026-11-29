#include "types.h"

s32 func_00252f7c();
extern s32 cRemoteCall_vftable;



void func_0093f90c(s32 **arg0) {
    *arg0 = &cRemoteCall_vftable;
    func_00252f7c();
}
