/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 writeBits_009471a4(s32 *, s32, s32);
s32 init_009474d4(s32 *);
s32 nNetwork_SearchFilterListPtr_vf16(s32 *);

void RpcNetSystem_Entry_vf6(u8 *arg0) {
    s32 sp0;
    s32 var_r1;

    init_009474d4(&sp0);
    var_r1 = 0;
    if (*(u8 *)(arg0 + 8) != 0) {
        var_r1 = 1;
    }
    writeBits_009471a4(&sp0, var_r1, 1);
    nNetwork_SearchFilterListPtr_vf16(&sp0);
}
