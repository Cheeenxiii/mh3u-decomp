/* Not matching yet: equivalent code, a few instructions differ. */
/* name: uEm047_setAllPartsVisible */
#include "game/uEm047.h"
#include "types.h"

s32 func_0084c8b8(s32, s32);
s32 func_0084fecc(s32, s32);

void uEm047_setAllPartsVisible(uEm047 *this, s32 arg1) {
    u8 *flagPtr;
    u8 flag;
    u8 newFlag;

    flagPtr = (u8 *)this + 0x1E99;
    flag = *flagPtr;

    if (arg1 == 0) {
        if (flag != 0) {
            return;
        }
        func_0084c8b8((s32)this, 0);
        func_0084c8b8((s32)this, 1);
        func_0084c8b8((s32)this, 2);
        func_0084c8b8((s32)this, 3);
        func_0084c8b8((s32)this, 4);
        func_0084c8b8((s32)this, 5);
        func_0084c8b8((s32)this, 6);
        func_0084c8b8((s32)this, 7);
        newFlag = 1;
    } else {
        if (flag != 1) {
            return;
        }
        func_0084fecc((s32)this, 0);
        func_0084fecc((s32)this, 1);
        func_0084fecc((s32)this, 2);
        func_0084fecc((s32)this, 3);
        func_0084fecc((s32)this, 4);
        func_0084fecc((s32)this, 5);
        func_0084fecc((s32)this, 6);
        func_0084fecc((s32)this, 7);
        newFlag = 0;
    }
    *flagPtr = newFlag;
}
