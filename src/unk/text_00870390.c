#include "types.h"

s32 func_00641514(s32, u8 *);
extern s32 data_00c42554;

s8 func_00870390(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0xEED));
}

void func_0087039c(u8 *arg0, s8 arg1) {
    if ((arg1 != 0) && ((*(s8 *)((u8 *)(arg0) + 0xEED)) != arg1)) {
        func_00641514(data_00c42554, arg0);
    }
    (*(s8 *)((u8 *)(arg0) + 0xEED)) = arg1;
}
