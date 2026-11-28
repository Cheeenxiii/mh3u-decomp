/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x1e8];
    s32 unk1e8;
    u8 pad1ec[0x32c - 0x1ec];
    s32 unk32c;
} Struct;

void func_0045ff48(Struct *arg0)
{
    u8 sp[0x68];
    if (arg0->unk32c != 0) {
        rGUI_zeroMemory(sp + 4, 0x30);
        arg0->unk1e8 = 0;
    }
}
