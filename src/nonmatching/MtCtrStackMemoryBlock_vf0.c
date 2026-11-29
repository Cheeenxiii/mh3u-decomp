/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 MtCtrStackMemoryBlock_vftable;
extern s32 data_00d69b08;

typedef s32 VFnB();
s64 MtCtrStackMemoryBlock_vf0(u8 *self) {
    LDP(s32, self, 0) = &MtCtrStackMemoryBlock_vftable;
    if (LD(s32, self, 4) != 0) {
        VCALL(LDP(void *, &data_00d69b08, 0x14), 0xB, VFnB)();
        LD(s32, self, 4) = 0;
    }
    return (s64) self;
}
