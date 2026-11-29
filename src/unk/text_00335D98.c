#include "types.h"
#include "ptr.h"

void addNodeToList(u8 *self, u8 *arg1);
u8 * createNode_001671d4(u8 *self);
extern P(u8) data_00ca8920;

s32 func_00335d98(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r0;

    temp_r0 = createNode_001671d4(data_00ca8920);
    if (temp_r0 == NULL) {
        return -1;
    }
    LD(s32, temp_r0, 0x230) = arg0;
    LD(s32, temp_r0 + 0x230, 4) = arg1;
    LD(f32, temp_r0, 0x238) = (f32) arg3;
    LD(s32, temp_r0, 0x228) = arg2;
    addNodeToList(data_00ca8920, temp_r0);
    return (LD(s32, temp_r0, 0x224));
}
