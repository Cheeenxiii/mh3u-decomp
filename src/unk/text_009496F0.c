#include "types.h"

void createWork(u8 *arg0);
void func_00286080(s32 arg0, s32 arg1);
s32 func_00948788(s32 arg0);
s32 func_0097c444(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00a3e9e8(u8 *self);
extern u8 *data_00ca8950;

void func_009496f0(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    if ((*(s32 *)((u8 *)(arg0) + 0xE5C)) == 0) {
        if ((*(s32 *)((u8 *)(data_00ca8950) + 0x18)) & 1) {
            temp_r0 = func_00a3e9e8(data_00ca8950);
            if ((temp_r0 != 3) && (temp_r0 != 4)) {
                return;
            }
            goto block_7;
        }
        if (func_00a3e9e8(data_00ca8950) == 4) {
block_7:
            if (func_00948788((s32) data_00ca8950) != 0) {
                temp_r0_2 = func_0097c444((*(s32 *)((u8 *)(data_00ca8950) + 0x2C)), func_00948788((s32) data_00ca8950), (*(s32 *)((u8 *)(data_00ca8950) + 0x14)), (*(s32 *)((u8 *)(data_00ca8950) + 0x18)));
                (*(s32 *)((u8 *)(arg0) + 0xE5C)) = temp_r0_2;
                if (temp_r0_2 != 0) {
                    (*(s32 *)((u8 *)(arg0) + 0xE68)) = 1;
                    func_00286080(temp_r0_2, (s32) (arg0 + 0xE60));
                    (*(s32 (**)(void *))((u8 *)((*(void **)((u8 *)(data_00ca8950) + 0))) + 0x50))(data_00ca8950);
                    createWork(data_00ca8950);
                }
            }
        }
    }
}
