/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0046a204();
s32 updateMenuCursor();

void func_0042cfc0(u8 *arg0, u8 *arg1) {
    u8 temp_r2;

    if ((*(u8 *)((u8 *)(arg1) + 0)) == 5) {
        temp_r2 = (*(u8 *)((u8 *)(arg1) + 1));
        switch (temp_r2) {
        case 1:
            if ((*(s32 *)((u8 *)(arg0) + 0x1EC)) != 0) {
                updateMenuCursor();
                return;
            }
            break;
        case 0:
            if ((*(s32 *)((u8 *)(arg0) + 0x1F0)) != 0) {
                func_0046a204();
                return;
            }
            break;
        }
    }
}
