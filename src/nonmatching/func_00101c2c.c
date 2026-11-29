/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initResourceCallbacks */
#include "types.h"

void func_00102ffc(s32 arg0, s32 arg1);
void setInstance(u32 param_1);

void func_00101c2c(void) {
    func_00102ffc(0xB, (s32)"RESOURCE");
    func_00102ffc(0xC, (s32)"CURRENT");
    func_00102ffc(0xD, (s32)"");
    func_00102ffc(0xE, (s32)"SYSTEM");
    func_00102ffc(0xF, (s32)"ME");
    func_00102ffc(0x10, (s32)"UNITED");
    func_00102ffc(0x11, (s32)"");
    func_00102ffc(0x12, (s32)"AREA");
    func_00102ffc(0x13, (s32)"");
    func_00102ffc(0x14, (s32)"SOUND");
    func_00102ffc(0x15, (s32)"D");
    func_00102ffc(0x16, (s32)"PHYS");
    func_00102ffc(0x17, (s32)"ICS");
    func_00102ffc(0x18, (s32)"NEWT");
    setInstance(0x19);
}
