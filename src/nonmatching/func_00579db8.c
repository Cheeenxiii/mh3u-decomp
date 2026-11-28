/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 nDraw_Material_endRender();
void func_0057a154(u8 *);
extern s32 data_00d8a418;

void func_00579db8(u8 *arg0, s32 arg1) {
    void **temp_r0;

    (*(s32 *)((u8 *)(arg0) + 0)) = arg1;
    nDraw_Material_endRender();
    if ((*(s32 *)((u8 *)(arg0) + 0x6C)) != 0) {
        func_0057a154(arg0);
        (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    }
    temp_r0 = MtDTI_allocator(&data_00d8a418);
    (*(s32 (**)(void **, u8 *))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
