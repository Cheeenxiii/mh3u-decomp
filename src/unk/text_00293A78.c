#include "types.h"

typedef struct { u8 pad[0x70]; u32 fl; u8 pad2[0x44]; f32 fb8; } S;

void func_00293a78(S *self, f32 v)
{
    if (self->fb8 != v) {
        if ((self->fl & 0x100000) && v < 1.1920929e-07f) v = 1.1920929e-07f;
        self->fb8 = v;
        self->fl |= 0x10000;
    }
}

void setAlpha(u8 *arg0, f32 farg0) {
    f32 var_s0;
    s32 temp_r1;

    var_s0 = farg0;
    if ((*(f32 *)((u8 *)(arg0) + 0xBC)) != var_s0) {
        temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x70));
        if ((temp_r1 & 0x100000) && (var_s0 < 1.1920929e-07f)) {
            var_s0 = 1.1920929e-7f;
        }
        (*(f32 *)((u8 *)(arg0) + 0xBC)) = var_s0;
        (*(s32 *)((u8 *)(arg0) + 0x70)) = (s32) (temp_r1 | 0x10000);
    }
}

void func_00293af0(u8 *arg0, f32 farg0) {
    f32 var_s0;
    s32 temp_r1;

    var_s0 = farg0;
    if ((*(f32 *)((u8 *)(arg0) + 0xC0)) != var_s0) {
        temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x70));
        if ((temp_r1 & 0x100000) && (var_s0 < 1.1920929e-07f)) {
            var_s0 = 1.1920929e-7f;
        }
        (*(f32 *)((u8 *)(arg0) + 0xC0)) = var_s0;
        (*(s32 *)((u8 *)(arg0) + 0x70)) = (s32) (temp_r1 | 0x10000);
    }
}
