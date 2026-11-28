#include "types.h"

s32 drawMapIcons_005c08ac(u8 *, u8);

void func_005c0c6c(u8 *arg0) {
    if ((*(u8 *)((u8 *)(arg0) + 0x13D3)) == 0) {
        if ((*(s8 *)((u8 *)(arg0) + 0x13D4)) != -1) {
            drawMapIcons_005c08ac(arg0, (u8) (*(s8 *)((u8 *)(arg0) + 0x13D4)));
        }
        (*(u8 *)((u8 *)(arg0) + 0x13D3)) = (u8) ((*(u8 *)((u8 *)(arg0) + 0x13D3)) + 1);
    }
}
