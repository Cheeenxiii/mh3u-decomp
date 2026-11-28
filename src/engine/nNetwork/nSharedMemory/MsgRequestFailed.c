#include "types.h"

s16 func_00949148(s32 *);
s32 func_00949188(s32 *);
s32 func_00949340(s32 *);
s32 dtor_00949374(s32 *);

void nNetwork_nSharedMemory_MsgRequestFailed_vf7(u8 *arg0) {
    s32 sp0[10];

    func_00949340(sp0);
    *(s32 *)(arg0 + 8) = func_00949188(sp0);
    *(s16 *)(arg0 + 0xC) = func_00949148(sp0);
    *(s32 *)(arg0 + 0x10) = func_00949188(sp0);
    dtor_00949374(sp0);
}
