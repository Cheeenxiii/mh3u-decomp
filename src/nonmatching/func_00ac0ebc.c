/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00109c6c();

s32 func_00ac0ebc(s32 arg0) {
    if (arg0 != 0x20000) {
        if (arg0 == 0x30000) {
            func_00109c6c();
            return 0x1F5FFFFF;
        }
        return 0;
    }
    func_00109c6c();
    return 0x1F2FFFFF;
}
