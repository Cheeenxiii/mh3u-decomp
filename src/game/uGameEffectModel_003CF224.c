#include "types.h"

void func_00196484(u8 *arg0);
s32 isFlagSet_0085ab14(u8 *arg0);
void uCharacter_vf9(u8 *self);
void uGameEffectModel_vf10(u8 *self) {
    s32 temp_r0_2;
    u8 *temp_r0;

    if (isFlagSet_0085ab14(self) == 0) {
        if ((*(u8 *)((u8 *)(self) + 0xD5D)) == 0) {
            temp_r0 = (*(void **)((u8 *)(self) + 0x30));
            if (temp_r0 != NULL) {
                temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 4)) & 7;
                if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
                    (*(void **)((u8 *)(self) + 0x30)) = NULL;
                }
            }
            (*(s32 *)((u8 *)(self) + 4)) = (s32) ((*(s32 *)((u8 *)(self) + 4)) & ~0x800);
        } else {
            uCharacter_vf9(self);
            func_00196484(self);
        }
        (*(u8 *)((u8 *)(self) + 0xD5D)) = 0U;
    }
}
