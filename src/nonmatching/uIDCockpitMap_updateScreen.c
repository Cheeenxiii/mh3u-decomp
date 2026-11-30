#include "types.h"

s32 calcDirectionTo(u8 *arg0);
void func_00292e44(u8 *self, f32 farg0);
void func_00292e68(u8 *arg0, f32 farg0);
void func_00293a78(u8 *self, f32 farg0);
void func_002fab94(s32 arg0);
void func_003253d8(u8 *arg0, u8 *arg1);
s32 func_0058fcc4(u8 *self, s32 arg1, s32 arg2);
s32 func_005a0278(s32 arg0);
void setAlpha(u8 *arg0, f32 farg0);
void uDrawIDGUI_setColor(u8 *self, u8 *arg1);
void uDrawIDGUI_setDrawID(u8 *self, u8 *arg1, s32 arg2);
void updateGuideMarker(u8 *arg0);
void updateState_0054937c(void *self, f32 dt /*s0*/);
void updateTouchPosition(u8 *arg0);
extern f32 data_00b00d5c;
extern f32 data_00b00d60;
extern f32 data_00b00d64;
extern f32 data_00b00d68;
extern f32 data_00b00d6c;
extern f32 data_00b00d70;
extern f32 data_00b00d74;
extern s32 data_00b914cc;
extern s32 data_00b914d0;
extern u8 *data_00c3b978;
extern u8 *data_00c3b9cc;
extern s32 data_00c40728;
extern f32 data_00c9f280;

void uIDCockpitMap_updateScreen(u8 *arg0) {
    f32 temp_s4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 var_r5;
    u16 var_r7;
    u8 *temp_r0_6;
    u8 temp_r0_5;
    u8 *temp_r0_4;
    u8 *temp_r6;

    var_r7 = 0;
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x180));
    if ((temp_r0 != 0x24) && (temp_r0 != 0x25)) {

    } else {
        updateGuideMarker(arg0);
    }
    temp_r0_2 = func_005a0278(data_00c40728);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x108))(arg0, temp_r0_2);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, temp_r0_2);
    updateState_0054937c(arg0, 1.0f);
    temp_r6 = (*(void **)((u8 *)(arg0) + 0x294));
    if ((*(u8 *)((u8 *)(temp_r6) + 0x102)) != 1) {
        (*(s32 *)((u8 *)(arg0) + 0x15C)) = 0xA000;
        if ((*(u8 *)((u8 *)(arg0) + 0x254)) != 0) {
            (*(u8 *)((u8 *)(arg0) + 0x254)) = 0U;
        } else {
            temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 4)) & ~0x03000000 & ~0xFF0000;
            if ((*(s32 *)((u8 *)(temp_r6) + 0x200)) & 0x10) {
                (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (temp_r0_3 | 0x20000);
                (*(f32 *)((u8 *)(arg0) + 0x23C)) = (f32) data_00b00d74;
                (*(s32 *)((u8 *)(arg0) + 0x250)) = (s32) data_00b914cc;
                temp_r0_4 = (*(void **)((u8 *)(arg0) + 0x290));
                if (temp_r0_4 != NULL) {
                    temp_s4 = (*(f32 *)((u8 *)(arg0) + 0x23C));
                    (*(f32 *)((u8 *)(arg0) + 0x240)) = (f32) ((*(f32 *)((u8 *)(temp_r0_4) + 0x58)) + ((160.0f - ((*(f32 *)((u8 *)(arg0) + 0x22C)) * temp_s4)) * 0.5f));
                    (*(f32 *)((u8 *)(arg0) + 0x244)) = (f32) (data_00c9f280 + ((140.0f - ((*(f32 *)((u8 *)(arg0) + 0x230)) * temp_s4)) * 0.5f) + (*(f32 *)((u8 *)(temp_r0_4) + 0x5C)));
                }
            } else {
                (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (temp_r0_3 | 0x10000);
                (*(f32 *)((u8 *)(arg0) + 0x23C)) = (f32) data_00b00d70;
                (*(s32 *)((u8 *)(arg0) + 0x250)) = (s32) data_00b914d0;
                (*(f32 *)((u8 *)(arg0) + 0x240)) = (f32) data_00b00d68;
                (*(f32 *)((u8 *)(arg0) + 0x244)) = (f32) data_00b00d6c;
            }
            temp_r0_5 = (*(u8 *)((u8 *)(temp_r6) + 0x101));
            if (temp_r0_5 != 0) {
                if (temp_r0_5 == 1) {
                    updateTouchPosition(arg0);
                    if (func_0058fcc4(data_00c3b978, (s32) (*(u8 *)((u8 *)(data_00c3b978) + 0x2B)), 0xB) == 1) {
                        var_r7 = (u16) (u16) calcDirectionTo(data_00c3b9cc);
                    }
                }
            } else {
                func_002fab94((s32) arg0);
            }
        }
    } else {
        (*(s32 *)((u8 *)(arg0) + 0x15C)) = 0x1F000;
        (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (((*(s32 *)((u8 *)(arg0) + 4)) & ~0x03000000 & ~0xFF0000) | 0x10000);
        (*(f32 *)((u8 *)(arg0) + 0x23C)) = (f32) data_00b00d64;
        (*(s32 *)((u8 *)(arg0) + 0x250)) = (s32) data_00b914cc;
        (*(f32 *)((u8 *)(arg0) + 0x240)) = (f32) data_00b00d5c;
        (*(f32 *)((u8 *)(arg0) + 0x244)) = (f32) data_00b00d60;
        func_002fab94((s32) arg0);
    }
    temp_r0_6 = (*(u8 **)((u8 *)(arg0) + 0x1F8));
    if ((temp_r0_6 != NULL) && ((*(u8 **)((u8 *)(arg0) + 0x1FC)) != NULL)) {
        func_00293a78(temp_r0_6, (*(f32 *)((u8 *)(arg0) + 0x23C)));
        setAlpha((*(u8 **)((u8 *)(arg0) + 0x1F8)), (*(f32 *)((u8 *)(arg0) + 0x23C)));
        func_00292e44((*(u8 **)((u8 *)(arg0) + 0x1F8)), (*(f32 *)((u8 *)(arg0) + 0x248)));
        func_00292e68((*(u8 **)((u8 *)(arg0) + 0x1F8)), (*(f32 *)((u8 *)(arg0) + 0x24C)));
        func_003253d8((*(u8 **)((u8 *)(arg0) + 0x1FC)), arg0 + 0x234);
        uDrawIDGUI_setColor((*(u8 **)((u8 *)(arg0) + 0x1FC)), arg0 + 0x21C);
        var_r5 = 0;
        do {
            uDrawIDGUI_setDrawID((*(u8 **)((u8 *)(arg0) + 0x1FC)), arg0 + 0x250, var_r5);
            var_r5 += 1;
        } while ((u32) var_r5 < 4U);
    }
    if (temp_r6 != NULL) {
        (*(s16 *)((u8 *)(temp_r6) + 0x8C)) = (s16) (s32) (*(f32 *)((u8 *)(arg0) + 0x240));
        (*(s16 *)((u8 *)(temp_r6) + 0x8E)) = (s16) (s32) (*(f32 *)((u8 *)(arg0) + 0x244));
        (*(f32 *)((u8 *)(temp_r6) + 0x90)) = (f32) (*(f32 *)((u8 *)(arg0) + 0x22C));
        (*(f32 *)((u8 *)(temp_r6) + 0x94)) = (f32) (*(f32 *)((u8 *)(arg0) + 0x23C));
        (*(s32 *)((u8 *)(temp_r6) + 0xA8)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x234));
        (*(s32 *)((u8 *)(temp_r6) + 0xAC)) = (s32) (*(s32 *)((u8 *)((arg0 + 0x234)) + 4));
        (*(f32 *)((u8 *)(temp_r6) + 0xB0)) = (f32) (*(f32 *)((u8 *)(arg0) + 0x248));
        (*(f32 *)((u8 *)(temp_r6) + 0xB4)) = (f32) (*(f32 *)((u8 *)(arg0) + 0x24C));
        (*(f32 *)((u8 *)(temp_r6) + 0xB8)) = 0.0f;
        (*(f32 *)((u8 *)(temp_r6) + 0xBC)) = 0.0f;
        (*(f32 *)((u8 *)(temp_r6) + 0xC8)) = 0.0f;
        (*(f32 *)((u8 *)(temp_r6) + 0xCC)) = 0.0f;
        (*(f32 *)((u8 *)(temp_r6) + 0xD0)) = 0.0f;
        (*(f32 *)((u8 *)(temp_r6) + 0xD4)) = 0.0f;
        (*(u16 *)((u8 *)(temp_r6) + 0xDC)) = var_r7;
    }
}
