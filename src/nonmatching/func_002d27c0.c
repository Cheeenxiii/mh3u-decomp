/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_002d2308(s32 *, s32, s32, s32);
s32 setQuestState(s32, s32, s32);
extern s32 data_00beb6d0;

/* name: handleQuestTrigger */
void func_002d27c0(s32 arg0) {
    s32 sp0;

    if (arg0 == 0x420) {
        return;
    }
    if (arg0 > 0x420) {
        s32 temp = arg0 - 0x421;
        if (temp == 0 || temp == 1 || temp == 3) {
            return;
        }
    } else {
        if (arg0 == 0x3EC) {
            setQuestState(data_00beb6d0, 0, 5);
            return;
        }
        {
            s32 temp = (arg0 - 0x300) - 0xED;
            if (temp == 0 || temp == 0x14 || temp == 0x32) {
                return;
            }
        }
    }
    func_002d2308(&sp0, 9, 0, 0);
}
