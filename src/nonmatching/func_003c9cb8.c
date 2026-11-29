/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void onMessage_00424cb4(s32 arg0, s32 arg1);
f32 onReceiveMessage_0042493c(s32 arg0, s32 arg1);
void func_003c9cb8(s32 arg0, u8 *arg1) {
    u8 temp_r2;

    if ((arg0 != 0) && (arg1 != NULL)) {
        temp_r2 = LD(u8, arg1, 1);
        switch (temp_r2) {
        case 1:
            onMessage_00424cb4(arg0, (s32) arg1);
            return;
        case 0:
            onReceiveMessage_0042493c(arg0, (s32) arg1);
            return;
        }
    }
}
