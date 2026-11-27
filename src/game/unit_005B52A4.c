#include "types.h"

s32 rGrass_cCluster_vf6(s32 arg0, void **arg1) {
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0x34))(arg1, arg0 + 0xC, 4);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0x34))(arg1, arg0 + 8, 4);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0x34))(arg1, arg0 + 4, 4);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0x34))(arg1, arg0 + 0x18, 0x10);
    (*(s32 (**)(void **, s32, s32))((u8 *)(*arg1) + 0x34))(arg1, arg0 + 0x28, 0x10);
    return 1;
}
