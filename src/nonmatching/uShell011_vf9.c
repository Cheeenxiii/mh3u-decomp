/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"
#include "game/uShell011.h"

void func_0086e9fc(u8 *);
void insertNode_009888d4(u8 *, u8 *);
void uShell_vf9(void *);
void updateState_009dcf88(u8 *);
extern u8 data_00c404a0;

void uShell011_vf9(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r2_2;
    s32 temp_r0_2;
    u8 temp_r0_3;

    uShell_vf9(arg0);
    temp_r0 = *(u8 **)(arg0 + 0x430);
    if (temp_r0 != 0) {
        temp_r0 = *(u8 **)temp_r0;
        if (temp_r0 != 0) {
            temp_r0_2 = (*(s32 *)(temp_r0 + 4)) & 7;
            if (temp_r0_2 == 2 || temp_r0_2 == 1) {
                temp_r2_2 = *(u8 **)(arg0 + 0x30);
                temp_r0_3 = *(u8 *)(temp_r2_2 + 4);
                if (temp_r0_3 == 1) {
                    updateState_009dcf88(arg0);
                } else if (temp_r0_3 == 2) {
                    *(u8 *)(temp_r2_2 + 4) = 3;
                    *(u8 *)(*(u8 **)(arg0 + 0x30) + 1) = 0;
                    func_0086e9fc(arg0);
                } else if (temp_r0_3 == 3) {
                    (*(void (**)(u8 *))((*(u8 **)arg0) + 0x40))(arg0);
                }
                insertNode_009888d4(&data_00c404a0, *(u8 **)(arg0 + 0x30) + 0xA8);
                return;
            }
            *(u8 **)(arg0 + 0x430) = 0;
        }
    }
    (*(void (**)(u8 *))((*(u8 **)arg0) + 0x40))(arg0);
}
