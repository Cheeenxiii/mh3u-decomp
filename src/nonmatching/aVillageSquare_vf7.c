/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void aAppAreaBase_vf7(void);
s32 func_0031d288();
s32 func_0031d6ac(u8);
s32 func_0088bcb4(s32, u8, u8);
extern s32 data_00beb6d0;
extern u8 *data_00c3b978;
extern void **data_00c406a0;
extern u8 *data_00c406c0;

void aVillageSquare_vf7(void) {
    u8 *temp_r4;
    s32 (**fn)(void **, s32);

    aAppAreaBase_vf7();
    temp_r4 = data_00c406c0 + 0x4C00 + 0x118;
    func_0088bcb4(data_00beb6d0, (*(u8 *)((u8 *)(temp_r4) + 1)), (*(u8 *)((u8 *)(temp_r4) + 0x15)));
    func_0031d6ac((*(u8 *)((u8 *)(temp_r4) + 1)));
    func_0031d288();
    (*(s32 *)((u8 *)(data_00c406c0) + 0x14)) = 2;
    (*(s32 *)((u8 *)(data_00c3b978) + 0x37C)) = 0xA;
    fn = (s32 (**)(void **, s32))((u8 *)(*data_00c406a0) + 0x90);
    (*fn)(data_00c406a0, 0);
}
