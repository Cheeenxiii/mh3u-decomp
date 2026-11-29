#include "types.h"
#include "ptr.h"

u8 *findNodeById(u8 *, s32);
s32 uEnemy_vf16(u8 *);
extern s32 data_00ca8920;
typedef s32 VFn10(u8 *);
void uEnemy_vf9(u8 *self);

void uEm025_vf16(u8 *arg0) {
    u8 *temp_r0;
    s32 temp_r1;

    temp_r1 = LD(s32, arg0, 0x2034);
    if (temp_r1 != -1) {
        temp_r0 = findNodeById((u8 *)data_00ca8920, temp_r1);
        if (temp_r0 != NULL) {
            LD(s32, temp_r0, 0x210) = (s32) (LD(s32, temp_r0, 0x210) | 8);
            VCALL(temp_r0, 0x10, VFn10)(temp_r0);
        }
    }
    uEnemy_vf16(arg0);
}

void func_00775df8(u8 *self) {
    uEnemy_vf9(self);
}
