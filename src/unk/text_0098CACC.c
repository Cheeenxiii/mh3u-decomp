#include "types.h"
#include "ptr.h"

s32 allocMemory_00ac0204(s32);

void func_0098cacc(u8 *arg0) {
    if (LD(s32, arg0, 0x6BB0) & 0x400) {
        allocMemory_00ac0204(LD(s32, arg0 + (LD(s32, arg0, 0x6B98) * 4) + 0x8800, 0xEC));
    }
}
