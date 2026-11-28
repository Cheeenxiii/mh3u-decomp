/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 lock_0010b640(u8 *);

void sResource_TypeInfo_vf14(u8 *arg0) {
    s32 (*temp_r1)(s32);

loop_4:
    if ((*(u8 *)((u8 *)(arg0) + 0x84)) != 0) {
        temp_r1 = (*(s32 (**)(s32))((u8 *)(arg0) + 0x78));
        if (temp_r1 != NULL) {
            temp_r1((*(s32 *)((u8 *)(arg0) + 0x7C)));
            (*(s32 *)((u8 *)(arg0) + 0x7C)) = 0;
            (*(s32 (**)(s32))((u8 *)(arg0) + 0x78)) = NULL;
        } else {
            lock_0010b640(arg0 + 0x80);
        }
        goto loop_4;
    }
}
