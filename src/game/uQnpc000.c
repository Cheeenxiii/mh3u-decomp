#include "types.h"
#include "ptr.h"

void uQnpc000_updateNpcState(u8 *arg0);
void uQuestNpc_vf9(u8 *self);
void uQnpc000_vf9(u8 *self) {
    
    
    u16 temp_r1;
    u16 var_r1;
    u8 *temp_r0;

    uQuestNpc_vf9(self);
    uQnpc000_updateNpcState(self);
    if (LD(u8, LDP(void, self, 0xD5C), 0x49) == 1) {
        uQnpc000_updateNpcState(self);
        LD(u8, LDP(void, self, 0xD5C), 0x49) = 0U;
    }
    temp_r0 = LDP(void, self, 0xD5C);
    
    
    temp_r1 = (u16) (((s32)(LD(s32, temp_r0, 0x50))) - ((s32)(LD(s32, temp_r0, 0x34))));
    if ((u32) (u16) (temp_r1 + (0xE38 >> 1)) < 0xE38U) {
        LD(s32, temp_r0, 0x34) = ((s32)(LD(s32, temp_r0, 0x50)));
        return;
    }
    if ((u32) temp_r1 < 0x8000U) {
        var_r1 = ((s32)(LD(s32, temp_r0, 0x34))) + 0x400 + 0x31C;
    } else {
        var_r1 = (((s32)(LD(s32, temp_r0, 0x34))) - 0x400) - 0x31C;
    }
    LD(s32, temp_r0, 0x34) = (s32) (u16) var_r1;
}
