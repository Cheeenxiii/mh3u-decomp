#include "types.h"
#include "ptr.h"

s32 findEntryIndex_00a2af84(s32 arg0, s32 arg1);
void func_004eeb34(s32 arg0, s32 arg1) {
    *(u8 *)(*LDP(s32, arg0, 0x34) + findEntryIndex_00a2af84(arg0, arg1)) = 0;
}
