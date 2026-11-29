#include "types.h"
#include "ptr.h"

s32 func_0088ca54(s32, u8 *, s32);
s32 func_008901d4(s32, u8 *, s32, s32);
s32 func_009bd680(u8 *, s32);
s32 uQuestNpc_vf6();
extern s32 data_00beb6d0;

void uQnpc002_vf6(u8 *arg0) {
    uQuestNpc_vf6();
    func_009bd680(arg0, 2);
    func_0088ca54(data_00beb6d0, arg0, 2);
    func_008901d4(data_00beb6d0, arg0, 1, 2);
    LD(s32, arg0, 8) = 0x81B;
}
