#include "types.h"

s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);
s32 lock_0010b640(u8 *);

void uMovie_Player_AsyncReader_vf30(u8 *arg0, s32 arg1) {
    if ((*(u8 *)((u8 *)(arg0) + 0x7A)) != 0) {
loop_3:
        uMovie_Player_AsyncReader_release(arg0);
        if ((*(u8 *)((u8 *)(arg0) + 0x78)) != 0) {
            (*(u8 *)((u8 *)(arg0) + 0x78)) = 0U;
            (*(s8 *)((u8 *)(arg0) + 0x79)) = 1;
            uMovie_Player_AsyncReader_release_0010a724(arg0);
            lock_0010b640(arg0 + 0x7C);
        } else {
            uMovie_Player_AsyncReader_release_0010a724(arg0);
        }
        if ((*(u8 *)((u8 *)(arg0) + 0x7A)) != 0) {
            (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x1C))(arg0, arg1);
            if ((*(u8 *)((u8 *)(arg0) + 0x7A)) != 0) {
                goto loop_3;
            }
        }
    }
}
