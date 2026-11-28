/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_0010b740(s32 *);
s32 signal(s32 *);
extern s32 data_00d8c550;

s32 updateCountdown(u8 *arg0) {
    lock_0010b740(&data_00d8c550);
    if ((*(s32 *)((u8 *)(arg0) + 0x38)) == 0) {
        signal(&data_00d8c550);
        return 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x34)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x34)) + 1);
    if ((*(s32 *)((u8 *)(arg0) + 0x34)) == (*(s32 *)((u8 *)(arg0) + 8))) {
        (*(s32 *)((u8 *)(arg0) + 0x34)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0x38)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x38)) - 1);
    signal(&data_00d8c550);
    return 1;
}
