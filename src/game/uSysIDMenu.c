#include "types.h"

s32 func_0058fe00(u8 *arg0, u8 *);
void updateFlow(u8 *arg0);
extern s32 data_00b916c0;
extern u8 *data_00c3b978;
extern u8 *data_00c406a0;

void uSysIDMenu_vf9(u8 *self) {
    u8 *temp_r1;

    if (func_0058fe00(data_00c3b978, temp_r1) == 0) {
        temp_r1 = (*(void **)((u8 *)(self) + 0x30));
        if ((temp_r1 == NULL) || ((*(u8 *)((u8 *)(temp_r1) + 0x56)) != 1)) {
            if (data_00b916c0 & 0x100) {
                data_00b916c0 &= ~0x100;
            }
            /* Duplicate return node #5. Try simplifying control flow for better match */
            updateFlow(data_00c406a0);
            return;
        }
        return;
    }
    updateFlow(data_00c406a0);
}
