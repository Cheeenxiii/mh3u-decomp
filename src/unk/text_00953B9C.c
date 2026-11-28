#include "types.h"



void setTarget_00953b9c(u8 *arg0, s32 arg1) {
    if ((*(s32 *)((u8 *)(arg0) + 0xcc)) != 0) {
        (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x3c))(arg0);
    }
    (*(s32 *)((u8 *)(arg0) + 0xcc)) = arg1;
}
