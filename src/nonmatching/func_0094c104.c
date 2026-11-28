/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtNetRanking_updateConnect();
s32 func_003e90dc(u8 *, s32);
s32 func_003e926c(u8 *);

void func_0094c104(u8 *arg0) {
    if (*(s32 *)(arg0 + 0x860) != 0) {
        MtNetRanking_updateConnect();
    }
    if (*(u8 *)(arg0 + 0x8C4) != 0) {
        func_003e90dc(arg0 + 4, 0);
        return;
    }
    func_003e926c(arg0 + 4);
}
