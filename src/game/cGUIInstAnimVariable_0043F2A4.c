#include "types.h"
#include "ptr.h"

s32 findEntryIndex_00a2dd74();

void cGUIInstAnimVariable_vf22(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x100) = 0;
    LD(s32, arg0, 0xFC) = arg1;
    if (LD(s32, arg0, 0x60) != 0) {
        LD(s32, arg0, 0x100) = findEntryIndex_00a2dd74();
    }
}
