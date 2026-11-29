/* Not matching yet: equivalent code, a few instructions differ. */
/* name: update */
#include "types.h"
#include "game/uMovie/Player/AsyncReader.h"

s32 func_004ed59c();
s32 func_004ed5c4(s32, s32);
s32 func_004ed62c();
u64 func_0093a930(void *, u32);
s32 lock_0010b640(u8 *);
s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

void uMovie_Player_AsyncReader_update_0054243c(u8 *arg0) {
    s32 r;
    while (1) {
        if (*(s8 *)(arg0 + 0x14) != 0) {
            return;
        }
        if ((*(u8 *)(arg0 + 0x7D) != 0) || (*(u8 *)(arg0 + 0x7C) == 0)) {
            lock_0010b640(arg0 + 0x78);
        }
        if (*(u8 *)(arg0 + 0x7E) != 0) {
            return;
        }
        uMovie_Player_AsyncReader_release(arg0);
        if (*(u8 *)(arg0 + 0x7C) != 0) {
            if (func_004ed62c() == 2) {
                func_004ed59c();
            }
            r = func_004ed5c4(0, 8);
            if (r >= 0) {
                *(u8 *)(arg0 + 0x7D) = 1;
                *(u8 *)(arg0 + 0x7C) = 0;
            }
        }
        uMovie_Player_AsyncReader_release_0010a724(arg0);
        if (*(u8 *)(arg0 + 0x7D) == 0) {
            func_0093a930(arg0, 0x1F4);
        }
    }
}
