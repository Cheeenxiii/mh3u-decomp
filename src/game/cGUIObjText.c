#include "types.h"

f64 collectItemIds(s32 arg0, u8 *arg1);
void func_0013fe68(u8 *arg0, s32 arg1);
extern s32 data_00ca8924;

void cGUIObjText_vf23(u8 *self) {
    collectItemIds(data_00ca8924, self + 0xBC);
    (*(s32 *)((u8 *)(self) + 0xBC)) = 0;
    (*(f32 *)((u8 *)(self) + 0xC0)) = 0.0f;
    (*(f32 *)((u8 *)(self) + 0xC4)) = 0.0f;
    func_0013fe68(self, 0);
    (*(s32 *)((u8 *)(self) + 0x110)) = 0;
    (*(s32 *)((u8 *)(self) + 0x114)) = 0;
    (*(s32 *)((u8 *)(self) + 0x100)) = 0;
    (*(s32 *)((u8 *)(self) + 0xF8)) = 0;
    (*(f32 *)((u8 *)(self) + 0x104)) = 0.0f;
    (*(s32 *)((u8 *)(self) + 0x10C)) = 0;
}
