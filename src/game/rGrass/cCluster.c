#include "types.h"
#include "ptr.h"

typedef s32 VFnD(void **, s32, s32);
s32 rGrass_cCluster_vf6(s32 arg0, void **arg1) {
    VCALL(arg1, 0xD, VFnD)(arg1, arg0 + 0xC, 4);
    VCALL(arg1, 0xD, VFnD)(arg1, arg0 + 8, 4);
    VCALL(arg1, 0xD, VFnD)(arg1, arg0 + 4, 4);
    VCALL(arg1, 0xD, VFnD)(arg1, arg0 + 0x18, 0x10);
    VCALL(arg1, 0xD, VFnD)(arg1, arg0 + 0x28, 0x10);
    return 1;
}
