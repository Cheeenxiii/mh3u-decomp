#include "types.h"

s32 uGeometry2Collider_cNodeGeometryInfo_vf14(u8 *self);
extern s32 uGUI_DTI;
extern u32 *MtDTI_allocator(u32 *p);

s32 func_00549c54(u8 *self) {
    s32 temp_r1;
    s32 var_r0;
    s32 var_r2;
    u8 *temp_r1_2;

    temp_r1_2 = (*(u8 **)((u8 *)(self) + 0xF0));
    if ((temp_r1_2 != NULL) && (temp_r1_2 != (u8 *)-8)) {
        temp_r1 = (s32) (temp_r1_2 + 8);
        var_r0 = 0;
        var_r2 = 0;
        if ((*(u8 *)((u8 *)(temp_r1_2) + 8)) != 0) {
            do {
                if (*(u8 *)(temp_r1 + var_r0) == 0x5C) {
                    var_r2 = var_r0 + 1;
                }
                var_r0 += 1;
            } while (*(u8 *)(temp_r1 + var_r0) != 0);
        }
        return temp_r1 + var_r2;
    }
    return uGeometry2Collider_cNodeGeometryInfo_vf14(self);
}

void uGUI_vf36(void *this, u32 param_1)
{
    u32 *piVar1;
    void (*fn)(u32 *, u32);

    piVar1 = MtDTI_allocator((u32 *)&uGUI_DTI);
    fn = *(void (**)(u32 *, u32))(*(u32 *)piVar1 + 0x2c);
    fn(piVar1, param_1);
}
