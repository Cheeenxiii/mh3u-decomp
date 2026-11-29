/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm035.h"

void func_0015fb7c(void *self, int a, int b, int c);
s32 func_00829950(s32, s32, u8 *, s32);
extern u8 *data_00c42554;
extern s32 data_00ca8920;

/* name: updateBattleModeChange */
void uEm035_vf53(uEm035 *this) {
    u8 temp_r1;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;
    u8 *temp_r6;

    temp_r6 = (u8 *)this + 0x1800;
    temp_r6 += 0x248;
    temp_r0 = *(u8 **)temp_r6;
    temp_r4 = (u8 *)this + 0x1C00;
    temp_r4 += 0x26C;

    if (temp_r0[0xDF] == 0x0B) {
        temp_r1 = temp_r0[0xE0];
        switch (temp_r1) {
        case 0x00:
        case 0x05:
        case 0x38:
        case 0x39:
            if (temp_r4[8] == 0) {
                func_0015fb7c(
                    (void *)data_00ca8920,
                    (int)(temp_r0 + 0x38),
                    temp_r0[0xDB],
                    0x43
                );

                temp_r0_2 = *(u8 **)temp_r6;
                if (temp_r0_2[0xDB] == data_00c42554[0xEE]) {
                    func_00829950(
                        (s32)this,
                        1,
                        temp_r0_2 + 0x38,
                        -1
                    );
                }
                temp_r4[8] = 1U;
            }
            break;
        }
    }
}
