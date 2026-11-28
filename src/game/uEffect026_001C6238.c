#include "types.h"
#include "game/uEffect026.h"

s32 func_001c4814(u8 *);
s32 func_001c54c0(u8 *);
s32 func_002641bc(void);
s32 uEffect020_updatePhase(u8 *);
s32 uEffectCore_vf9(u8 *);
s32 updateTimer(u8 *);
extern s32 data_00c4a128;

typedef struct EffectPhase {
    u8 pad0;
    u8 value;
    u8 pad2[18];
} EffectPhase;

/* name: updatePhase */
void uEffect026_vf9(u8 *arg0) {
    u8 temp_r0;
    s32 index;

    if (func_002641bc() != 0) {
        uEffectCore_vf9(arg0);
        index = *(s32 *)(*(u8 **)(arg0 + 0xA0) + 8);
        temp_r0 = ((EffectPhase *)&data_00c4a128)[index].value;
        switch (temp_r0) {
        case 3:
            uEffect020_updatePhase(arg0);
            return;
        case 0:
            func_001c4814(arg0);
            return;
        case 1:
            updateTimer(arg0);
            return;
        case 2:
            func_001c54c0(arg0);
            return;
        }
    }
}
