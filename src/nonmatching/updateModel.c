/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080(u8 *);
s32 release_0022d104(u8 *);

void updateModel(u8 *arg0, u8 *arg1) {
    void **temp_r4;

    if ((*(s8 *)((u8 *)(arg1) + 0x91)) != 0) {
        func_0022d080(arg0);
        temp_r4 = (*(void ***)((u8 *)(arg0) + 0x78));
        if (temp_r4 != NULL) {
            (*(s32 (**)(void **, s32))((u8 *)(*temp_r4) + 0x54))(temp_r4, (*(s32 *)((u8 *)(arg1) + 0x28)));
        }
        release_0022d104(arg0);
    }
}
