#include "types.h"
#include "ptr.h"

s32 func_0088ca54(s32 arg0, s32 arg1, s32 arg2);
s32 func_008901d4(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_009bd680(u8 *arg0, s32 arg1);
void uQuestNpc_vf6(u8 *self);
extern s32 data_00beb6d0;

void uQnpc001_vf6(u8 *self) {
    uQuestNpc_vf6(self);
    func_009bd680(self, 1);
    func_0088ca54(data_00beb6d0, (s32) self, 1);
    func_008901d4(data_00beb6d0, (s32) self, 1, 1);
    LD(s32, self, 8) = 0x81B;
}
