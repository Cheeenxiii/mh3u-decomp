#include "types.h"
#include "ptr.h"
#include "game/uEm042.h"

s32 func_00829620(s32, u8 *, s32);
s32 func_008559a4(s32, s32);

void uEm042_vf66(uEm042 *this, s32 param_1) {
    void **puVar2;

    puVar2 = (void **)((u8 *)this + 0x1a48);
    if (LD(char, *puVar2, 3) == '+') {
        if (param_1 != 0) {
            return;
        }
        if (func_008559a4((s32)this, 0) == 1) {
            func_00829620((s32)this, (u8 *)*puVar2 + 0x38, 100);
        }
    }
    if (LD(char, *puVar2, 3) == ',' && param_1 == 0) {
        if (func_008559a4((s32)this, 0) == 1) {
            func_00829620((s32)this, (u8 *)*puVar2 + 0x38, 100);
        }
    }
}
