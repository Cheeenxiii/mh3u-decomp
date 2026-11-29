#include "types.h"
#include "ptr.h"

s32 drawMapIcons_005c08ac(u8 *, u8);

void func_005c0c6c(u8 *arg0) {
    if (LD(u8, arg0, 0x13D3) == 0) {
        if (LD(s8, arg0, 0x13D4) != -1) {
            drawMapIcons_005c08ac(arg0, (u8) (LD(s8, arg0, 0x13D4)));
        }
        LD(u8, arg0, 0x13D3) = (u8) (LD(u8, arg0, 0x13D3) + 1);
    }
}
