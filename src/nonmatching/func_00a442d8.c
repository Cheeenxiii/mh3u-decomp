/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00a442d8(u8 *arg0, u8 *arg1) {
    (*(u16 *)((u8 *)(arg0) + 0)) = (u16) (*(u16 *)((u8 *)(arg1) + 0));
    (*(u16 *)((u8 *)(arg0) + 2)) = (u16) (*(u16 *)((u8 *)(arg1) + 2));
    (*(u16 *)((u8 *)(arg0) + 4)) = (u16) (*(u16 *)((u8 *)(arg1) + 4));
    (*(u16 *)((u8 *)(arg0) + 6)) = (u16) (*(u16 *)((u8 *)(arg1) + 6));
}
