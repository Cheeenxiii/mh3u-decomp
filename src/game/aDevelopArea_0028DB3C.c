#include "types.h"

s32 aAppAreaBase_vf7();
s32 func_0031d320(s32);
s32 func_0031d6ac(u8);
s32 func_0088bcb4(s32, u8, u8);
extern s32 data_00beb6d0;
extern u8 *data_00c3b978;

void aDevelopArea_vf7(void) {
    u8 *temp_r4;

    aAppAreaBase_vf7();
    temp_r4 = data_00c3b978 + 0x138;
    func_0088bcb4(data_00beb6d0, (*(u8 *)((u8 *)(data_00c3b978) + 0x161)), (*(u8 *)((u8 *)(data_00c3b978) + 0x15E)));
    func_0031d6ac((*(u8 *)((u8 *)(temp_r4) + 0x29)));
    func_0031d320(0);
}
