#include "types.h"

s32 addRequest_0055f6b0(u8 *, s32);
s32 allocCommand(u8 *);
s32 allocNode_0055fe1c(u8 *);
s32 allocNode_00560ab8(u8 *);
s32 cDraw_clear(u8 *, s32, s32 *, s32, f32);
s32 cDraw_setLayer(u8 *, s32);
s32 cDraw_setTechnique(u8 *, s32, s32);
s32 func_0063bb3c(s32, u8 *);
s32 func_009890d0(u8 *, u8 *, s32 *);
s32 func_0098cd90(u8 *, s32);
s32 popEntry_0055d364(u8 *, s32);
s32 rGUI_copyMemory(u8 *, u8 *, s32);
u8 *readRingBuffer_0098c1b4(u8 *, s32, s32 **);
s32 setTexture_0056109c(u8 *, s32, s32, s32);
s32 updateTouchPosition_0055f934(u8 *, s32 *);
s32 updateUvMatrix(u8 *, u8 *, s32 *, s32 *, s32 *);
extern s32 data_00ca047c;
extern s32 data_00ca8800;
extern s32 data_00ca8804;
extern u8 *data_00ca8944;
extern s32 data_00ca8984;
extern s32 data_00d60c20;

/* the original's frame words at sp+0x00..sp+0x87: the rectangles and colours passed by address are contiguous as in
   the original (separate locals had no defined layout, so callees saw other words) */
#define sp0 (*(s32 **)&frame[0x0 / 4])
#define sp4 (*(s32 **)&frame[0x4 / 4])
#define sp8 (*(s32 *)&frame[0x8 / 4])
#define spC (*(u32 *)&frame[0xC / 4])
#define sp10 (*(s32 *)&frame[0x10 / 4])
#define sp14 (*(s32 *)&frame[0x14 / 4])
#define sp18 (*(s32 *)&frame[0x18 / 4])
#define sp1C (*(s32 *)&frame[0x1C / 4])
#define sp28 (*(s32 *)&frame[0x28 / 4])
#define sp38 (*(s32 *)&frame[0x38 / 4])
#define sp3C (*(s32 *)&frame[0x3C / 4])
#define sp40 (*(s32 *)&frame[0x40 / 4])
#define sp44 (*(s32 *)&frame[0x44 / 4])
#define sp48 (*(s32 *)&frame[0x48 / 4])
#define sp4C (*(s32 *)&frame[0x4C / 4])
#define sp50 (*(f32 *)&frame[0x50 / 4])
#define sp54 (*(f32 *)&frame[0x54 / 4])
#define sp58 (*(s32 *)&frame[0x58 / 4])
#define sp5C (*(u32 *)&frame[0x5C / 4])
#define sp68 (*(s32 *)&frame[0x68 / 4])
#define sp6C (*(s32 *)&frame[0x6C / 4])
#define sp70 (*(s32 *)&frame[0x70 / 4])
#define sp74 (*(u32 *)&frame[0x74 / 4])
#define sp78 (*(s32 *)&frame[0x78 / 4])
#define sp7C (*(s32 *)&frame[0x7C / 4])
#define sp80 (*(s32 *)&frame[0x80 / 4])
#define sp84 (*(s32 *)&frame[0x84 / 4])

void cDraw_beginTargetPass(u8 *arg0, u8 *arg1, s16 arg2, s32 arg3) {
    u32 frame[0x88 / 4];
    f32 temp_s0;
    f32 temp_s1;
    f32 temp_s2;
    s32 *temp_r0_13;
    s32 *temp_r0_17;
    s32 *temp_r0_5;
    s32 temp_r0_11;
    s32 temp_r0_14;
    s32 temp_r0_15;
    s32 temp_r0_16;
    s32 temp_r0_19;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_4;
    s32 temp_r1_6;
    s32 temp_r2;
    f32 temp_s18;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r0_5;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r7;
    u32 temp_r0_10;
    u32 temp_r0_4;
    u32 temp_r8;
    u32 var_r0_6;
    u32 var_s0;
    u8 temp_r0_12;
    u8 **temp_r0_2;
    u8 *temp_r0;
    u8 *temp_r0_18;
    u8 *temp_r0_20;
    u8 *temp_r0_7;
    u8 *temp_r0_8;
    u8 *temp_r0_9;
    u8 *temp_r1_5;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *var_r0;
    u8 *var_r1;

    temp_r0 = arg0 + ((*(s32 *)((u8 *)((arg0 + 0x6400)) + 0x378)) * 8) + 0x6000;
    (*(s32 *)((u8 *)(temp_r0) + 0x750)) = arg3;
    (*(s32 *)((u8 *)((temp_r0 + 0x750)) + 4)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x38));
    addRequest_0055f6b0(arg0, 0);
    (*(s16 *)((u8 *)(arg0) + 0x1D6)) = arg2;
    (*(u8 **)((u8 *)(arg0) + 0x1FC)) = NULL;
    (*(s32 *)((u8 *)(arg1) + 4)) = (s32) (data_00ca8804 + data_00ca8800);
    temp_r0_2 = (*(u8 ***)((u8 *)((*(u8 **)((u8 *)(arg1) + 0xEC))) + 0x34));
    if (temp_r0_2 != NULL) {
        var_r1 = *temp_r0_2;
        var_r0 = *temp_r0_2;
    } else {
        var_r0 = NULL;
        var_r1 = NULL;
    }
    spC = (u32) ((*(s32 *)((u8 *)(var_r0) + 0x18)) * 2) >> 0x11;
    sp8 = (s32) (u16) (*(s32 *)((u8 *)(var_r1) + 0x18));
    temp_r6 = (*(u8 **)((u8 *)(arg1) + 0xA4));
    (*(u8 **)((u8 *)(arg0) + 0x1FC)) = arg1;
    (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) (((*(u32 *)((u8 *)(arg0) + 0x1D0)) & ~0x1F) | 1);
    sp10 = (*(s32 *)((u8 *)(arg0) + 0x12C));
    sp14 = (*(s32 *)((u8 *)(arg0) + 0x130));
    sp18 = (*(s32 *)((u8 *)(arg0) + 0x134));
    sp1C = (*(s32 *)((u8 *)(arg0) + 0x138));
    updateTouchPosition_0055f934(arg0, &sp10);
    (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
    temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x174));
    if ((((u32) (temp_r0_3 * 4) >> 0x1F) == 0) && (((u32) (temp_r0_3 << 0xC) >> 0x18) == 7)) {
        if ((((u32) (temp_r0_3 * 0x10) >> 0x18) == 0) && (((u32) (temp_r0_3 * 8) >> 0x1F) == 1)) {

        } else {
            goto block_10;
        }
    } else {
block_10:
        (*(s32 *)((u8 *)(arg0) + 0x174)) = (s32) (((u32) (temp_r0_3 << 0x14) >> 0x14) | 0x50007000);
    }
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x1D4));
    temp_r0_4 = (u32) (temp_r1 << 0x1A) >> 0x1B;
    if ((temp_r0_4 != 9) && (temp_r0_4 != 8)) {
        temp_r8 = (u32) ((*(s32 *)((u8 *)(arg1) + 0x10)) & 0x20000) >> 0x11;
        if (((u32) (temp_r1 & 0x80) >> 7) == 0) {
            if (((u32) (temp_r1 & 0x40) >> 6) != 0) {
                if (temp_r8 != 0) {
                    goto block_18;
                }
                cDraw_setLayer(arg0, 1);
                (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
                allocNode_00560ab8(arg0);
                cDraw_setLayer(arg0, 0xB);
                (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
                allocNode_0055fe1c(arg0);
                addRequest_0055f6b0(arg0, 0);
                temp_r0_5 = (*(s32 **)((u8 *)((*(u8 **)((u8 *)(arg1) + 0x11C))) + 0x34));
                if (temp_r0_5 != NULL) {
                    var_r1_2 = *temp_r0_5;
                } else {
                    var_r1_2 = 0;
                }
                setTexture_0056109c(arg0, var_r1_2, 0, 0);
                cDraw_setTechnique(arg0, 0xA583B2C0, 0);
                temp_r1_2 = (*(s32 *)((u8 *)(arg0) + 0x468));
                if (((*(s32 *)((u8 *)(arg0) + 0x178)) == temp_r1_2) && (data_00ca047c == (*(s32 *)((u8 *)(arg0) + 0x170)))) {

                } else {
                    (*(s32 *)((u8 *)(arg0) + 0x170)) = (s32) data_00ca047c;
                    (*(s32 *)((u8 *)(arg0) + 0x178)) = temp_r1_2;
                    (*(s32 *)((u8 *)(arg0) + 0x174)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x174)) & ~0xC0000000) | 0x40000000);
                }
                temp_r0_6 = (*(s32 *)((u8 *)(arg0) + 0x564));
                if ((*(s32 *)((u8 *)(arg0) + 0x180)) != temp_r0_6) {
                    (*(s32 *)((u8 *)(arg0) + 0x180)) = temp_r0_6;
                    (*(s32 *)((u8 *)(arg0) + 0x174)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x174)) & ~0xC0000000) | 0x40000000);
                }
                temp_r1_3 = (*(s32 *)((u8 *)(arg0) + 0x534));
                if (((*(s32 *)((u8 *)(arg0) + 0x17C)) != temp_r1_3) || ((*(s32 *)((u8 *)(arg0) + 0x174)) & 0xFF)) {
                    (*(u8 *)((u8 *)(arg0) + 0x174)) = 0;
                    (*(s32 *)((u8 *)(arg0) + 0x17C)) = temp_r1_3;
                    (*(s32 *)((u8 *)(arg0) + 0x174)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x174)) & ~0xC0000000) | 0x40000000);
                }
                if ((*(u8 **)((u8 *)(arg0) + 0x80C)) != temp_r6) {
                    if (temp_r6 == NULL) {
                        (*(u8 **)((u8 *)(arg0) + 0x80C)) = NULL;
                    } else {
                        (*(s32 *)((u8 *)(temp_r6) + 4)) = (s32) (data_00ca8800 + data_00ca8804);
                        (*(u8 **)((u8 *)(arg0) + 0x80C)) = temp_r6;
                    }
                    (*(s32 *)((u8 *)(arg0) + 0x1A0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x1A0)) | 1);
                }
                sp0 = &sp8;
                updateUvMatrix(data_00ca8944, arg0, &sp10, &sp10, &sp8);
                popEntry_0055d364(arg0, 0);
                if ((u32) ((*(u8 **)((u8 *)(arg0) + 0x14)) + 0x90) > (u32) (*(u32 *)((u8 *)(arg0) + 0x18))) {
                    sp0 = (s32 *)0x1000;
                    temp_r0_7 = readRingBuffer_0098c1b4(data_00ca8944, 0x1000, &sp0);
                    (*(u8 **)((u8 *)(arg0) + 0x14)) = temp_r0_7;
                    if (temp_r0_7 == NULL) {
                        (*(u32 *)((u8 *)(arg0) + 0x18)) = 0U;
                    } else {
                        (*(u32 *)((u8 *)(arg0) + 0x18)) = (u32) temp_r0_7 + (u32) sp0;
                    }
                }
                temp_r0_8 = (*(u8 **)((u8 *)(arg0) + 0x14));
                (*(u8 **)((u8 *)(arg0) + 0x14)) = (u8 *) (temp_r0_8 + 0x90);
                (*(s32 *)((u8 *)(temp_r0_8) + 4)) = 2;
                (*(s32 *)((u8 *)(temp_r0_8) + 0)) = (s32) (((*(s32 *)((u8 *)(temp_r0_8) + 0)) & ~0x0F000000) | 0x0B000000);
                temp_r1_4 = (*(s32 *)((u8 *)(arg0) + 0x38));
                temp_r1_5 = (u8 *)(*(s32 *)((u8 *)(arg0) + 0x34)) + (temp_r1_4 * 8);
                (*(s32 *)((u8 *)(arg0) + 0x38)) = (s32) (temp_r1_4 + 1);
                temp_r2 = ((*(s32 *)((u8 *)(temp_r1_5) + 0)) & ~0xF8000000) | ((*(u32 *)((u8 *)(arg0) + 0x1D0)) << 0x1B);
                (*(s32 *)((u8 *)(temp_r1_5) + 0)) = temp_r2;
                (*(u8 **)((u8 *)(temp_r1_5) + 4)) = temp_r0_8;
                (*(s32 *)((u8 *)(temp_r1_5) + 0)) = (s32) ((temp_r2 & 0xF8000000) | (((*(s32 *)((u8 *)(arg0) + 0x1E0)) + ((u32) (*(u32 *)((u8 *)(arg0) + 0x1D0)) >> 5)) & ~0xF8000000));
                cDraw_setTechnique(arg0, 0xA583B2C0, 7);
                temp_r0_9 = (*(u8 **)((u8 *)(arg1) + 0x11C));
                if ((*(u8 **)((u8 *)(arg0) + 0x80C)) != temp_r0_9) {
                    if (temp_r0_9 == NULL) {
                        (*(u8 **)((u8 *)(arg0) + 0x80C)) = NULL;
                    } else {
                        (*(s32 *)((u8 *)(temp_r0_9) + 4)) = (s32) (data_00ca8804 + data_00ca8800);
                        (*(u8 **)((u8 *)(arg0) + 0x80C)) = temp_r0_9;
                    }
                    (*(s32 *)((u8 *)(arg0) + 0x1A0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x1A0)) | 1);
                }
                sp0 = &sp8;
                updateUvMatrix(data_00ca8944, arg0, &sp10, &sp10, &sp8);
            } else {
                cDraw_setLayer(arg0, 1);
                (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
                allocCommand(arg0);
            }
        } else {
block_18:
            cDraw_setLayer(arg0, 1);
            (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
            allocNode_00560ab8(arg0);
            cDraw_setLayer(arg0, 0xF);
            (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) (((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F) | ~0x1F);
            allocNode_0055fe1c(arg0);
        }
        cDraw_setLayer(arg0, 2);
        (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
        temp_r0_10 = (*(u32 *)((u8 *)(arg1) + 0x120));
        var_r7 = 0;
        temp_s0 = (f32) (u8) temp_r0_10 * 0.003921569f;
        temp_s1 = (f32) ((u32) (temp_r0_10 << 0x10) >> 0x18) * 0.003921569f;
        temp_s2 = (f32) ((u32) (temp_r0_10 << 8) >> 0x18) * 0.003921569f;
        (*(f32 *)((u8 *)(&sp28) + 0)) = temp_s0;
        (*(f32 *)((u8 *)(&sp28) + 4)) = temp_s1;
        (*(f32 *)((u8 *)(&sp28) + 8)) = temp_s2;
        (*(f32 *)((u8 *)(&sp28) + 0xC)) = (f32) ((f32) (temp_r0_10 >> 0x18) * 0.003921569f);
        if (((u32) (*(u32 *)((u8 *)((*(u8 **)((u8 *)(arg1) + 0xA4))) + 0x24)) >> 0x1C) == 4) {
            var_r7 = 1;
            (*(f32 *)((u8 *)(&sp28) + 0)) = (temp_s0 * 0.5f);
            (*(f32 *)((u8 *)(&sp28) + 4)) = (f32) (temp_s1 * 0.5f);
            (*(f32 *)((u8 *)(&sp28) + 8)) = (f32) (temp_s2 * 0.5f);
        }
        sp38 = sp10;
        sp3C = sp14;
        sp40 = sp18;
        sp44 = sp1C;
        temp_r0_11 = sp10 - 8;
        sp38 = temp_r0_11;
        sp40 = sp18 + 8;
        sp3C = sp14 - 8;
        sp44 = sp1C + 8;
        var_r0_2 = temp_r0_11;
        if (var_r0_2 <= 0) {
            var_r0_2 = 0;
        }
        sp38 = var_r0_2;
        var_r0_3 = sp3C;
        if (var_r0_3 <= 0) {
            var_r0_3 = 0;
        }
        sp3C = var_r0_3;
        var_r0_4 = sp40;
        if (var_r0_4 > sp8) {
            var_r0_4 = sp8;
        }
        sp40 = var_r0_4;
        var_r0_5 = sp44;
        if (var_r0_5 > 0x190) {
            var_r0_5 = 0x190;
        }
        sp44 = var_r0_5;
        updateTouchPosition_0055f934(arg0, &sp38);
        cDraw_clear(arg0, 0x3F, &sp28, 0, 1.0f);
        if (temp_r8 != 0) {
            cDraw_setLayer(arg0, 9);
            (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
            temp_r0_12 = ((((temp_r8 & ~0xFF & ~0xFF00) | (0 & 0xFF00)) & ~0xFF0000) | (0 & 0xFF0000)) & ~0xFF000000;
            sp50 = (f32) ((u32) (temp_r0_12 << 8) >> 0x18) * 0.003921569f;
            sp54 = (f32) (temp_r0_12 >> 0x18) * 0.003921569f;
            (*(f32 *)((u8 *)(&sp48) + 0)) = ((f32) temp_r0_12 * 0.003921569f);
            (*(f32 *)((u8 *)(&sp48) + 4)) = (f32) ((f32) ((u32) (temp_r0_12 << 0x10) >> 0x18) * 0.003921569f);
            cDraw_clear(arg0, 0xF, &sp48, 0, 1.0f);
        }
        if (func_0063bb3c(data_00ca8984, arg0) != 0) {
            addRequest_0055f6b0(arg0, 0);
            cDraw_setLayer(arg0, 0xD);
            (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
            temp_r0_13 = (*(s32 **)((u8 *)((*(u8 **)((u8 *)(arg1) + 0x104))) + 0x34));
            if (temp_r0_13 != NULL) {
                var_r1_3 = *temp_r0_13;
            } else {
                var_r1_3 = 0;
            }
            setTexture_0056109c(arg0, var_r1_3, 0, 0);
            if ((*(u8 *)((u8 *)(arg0) + 0xF4)) == 0) {
                cDraw_clear(arg0, 0xF, &data_00d60c20, 0, 1.0f);
            }
            cDraw_setTechnique(arg0, 0xA583B2C0, 3);
            if ((*(u8 **)((u8 *)(arg0) + 0x80C)) != temp_r6) {
                if (temp_r6 == NULL) {
                    (*(u8 **)((u8 *)(arg0) + 0x80C)) = NULL;
                } else {
                    (*(s32 *)((u8 *)(temp_r6) + 4)) = (s32) (data_00ca8804 + data_00ca8800);
                    (*(u8 **)((u8 *)(arg0) + 0x80C)) = temp_r6;
                }
                (*(s32 *)((u8 *)(arg0) + 0x1A0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x1A0)) | 1);
            }
            temp_r1_6 = (*(s32 *)((u8 *)(arg0) + 0x468));
            if (((*(s32 *)((u8 *)(arg0) + 0x178)) == temp_r1_6) && (data_00ca047c == (*(s32 *)((u8 *)(arg0) + 0x170)))) {

            } else {
                (*(s32 *)((u8 *)(arg0) + 0x170)) = (s32) data_00ca047c;
                (*(s32 *)((u8 *)(arg0) + 0x178)) = temp_r1_6;
                (*(s32 *)((u8 *)(arg0) + 0x174)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x174)) & ~0xC0000000) | 0x40000000);
            }
            temp_r0_14 = (*(s32 *)((u8 *)(arg0) + 0x564));
            if ((*(s32 *)((u8 *)(arg0) + 0x180)) != temp_r0_14) {
                (*(s32 *)((u8 *)(arg0) + 0x180)) = temp_r0_14;
                (*(s32 *)((u8 *)(arg0) + 0x174)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x174)) & ~0xC0000000) | 0x40000000);
            }
            temp_r0_15 = (*(s32 *)((u8 *)(arg0) + 0x534));
            if (((*(s32 *)((u8 *)(arg0) + 0x17C)) != temp_r0_15) || ((*(s32 *)((u8 *)(arg0) + 0x174)) & 0xFF)) {
                (*(u8 *)((u8 *)(arg0) + 0x174)) = 0;
                (*(s32 *)((u8 *)(arg0) + 0x17C)) = temp_r0_15;
                (*(s32 *)((u8 *)(arg0) + 0x174)) = (s32) (((*(s32 *)((u8 *)(arg0) + 0x174)) & ~0xC0000000) | 0x40000000);
            }
            temp_r0_16 = (*(s32 *)((u8 *)(temp_r6) + 0x1C));
            sp5C = (u32) (temp_r0_16 * 8) >> 0x13;
            sp58 = (s32) (u16) temp_r0_16;
            sp48 = 0;
            *(s32 *)&sp54 = (s32) (spC + (spC >> 0x1F)) >> 1; /* integer stores (str) into the slots of a float colour */
            sp6C = 0;
            sp4C = 0;
            *(s32 *)&sp50 = (s32) (sp8 + ((u32) sp8 >> 0x1F)) >> 1;
            sp70 = sp8;
            sp68 = 0;
            sp74 = spC;
            sp0 = &sp58;
            updateUvMatrix(data_00ca8944, arg0, &sp48, &sp68, &sp58);
            temp_r0_17 = (*(s32 **)((u8 *)((*(u8 **)((u8 *)(arg1) + 0x108))) + 0x34));
            if (temp_r0_17 != NULL) {
                var_r1_4 = *temp_r0_17;
            } else {
                var_r1_4 = 0;
            }
            setTexture_0056109c(arg0, var_r1_4, 0, 0);
            if ((*(u8 *)((u8 *)(arg0) + 0xF4)) == 0) {
                cDraw_clear(arg0, 0xF, &data_00d60c20, 0, 1.0f);
            }
            temp_r0_18 = (*(u8 **)((u8 *)(arg1) + 0x104));
            if ((*(u8 **)((u8 *)(arg0) + 0x80C)) != temp_r0_18) {
                if (temp_r0_18 == NULL) {
                    (*(u8 **)((u8 *)(arg0) + 0x80C)) = NULL;
                } else {
                    (*(s32 *)((u8 *)(temp_r0_18) + 4)) = (s32) (data_00ca8804 + data_00ca8800);
                    (*(u8 **)((u8 *)(arg0) + 0x80C)) = temp_r0_18;
                }
                (*(s32 *)((u8 *)(arg0) + 0x1A0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x1A0)) | 1);
            }
            temp_r0_19 = (*(s32 *)((u8 *)((*(u8 **)((u8 *)(arg1) + 0x104))) + 0x1C));
            sp78 = 0;
            sp7C = 0;
            sp0 = &sp58;
            sp58 = (s32) (u16) temp_r0_19;
            sp5C = (u32) (temp_r0_19 * 8) >> 0x13;
            sp84 = (s32) (spC + ((u32) ((s32) spC >> 0x1F) >> 0x1E)) >> 2;
            sp80 = (s32) (sp8 + ((u32) (sp8 >> 0x1F) >> 0x1E)) >> 2;
            updateUvMatrix(data_00ca8944, arg0, &sp78, &sp48, &sp58);
            popEntry_0055d364(arg0, 0);
            (*(u8 *)((u8 *)(arg0) + 0xF4)) = 1U;
        }
        if (var_r7 != 0) {
            cDraw_setLayer(arg0, 0xD);
            (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) ((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F);
            cDraw_setTechnique(arg0, 0xA583B2C0, 2);
            if ((*(u8 **)((u8 *)(arg0) + 0x80C)) != temp_r6) {
                if (temp_r6 == NULL) {
                    (*(u8 **)((u8 *)(arg0) + 0x80C)) = NULL;
                } else {
                    (*(s32 *)((u8 *)(temp_r6) + 4)) = (s32) (data_00ca8804 + data_00ca8800);
                    (*(u8 **)((u8 *)(arg0) + 0x80C)) = temp_r6;
                }
                (*(s32 *)((u8 *)(arg0) + 0x1A0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x1A0)) | 1);
            }
            temp_s18 = (*(f32 *)((u8 *)(data_00ca8944) + 0x6BB8));
            if (temp_s18 != 1.0f) {
                temp_r6_2 = (*(u8 **)((u8 *)(arg0) + 0x1B0));
                if ((u32) ((*(u8 **)((u8 *)(arg0) + 0x14)) + 0x90) > (u32) (*(u32 *)((u8 *)(arg0) + 0x18))) {
                    sp4 = (s32 *)0x1000;
                    temp_r0_20 = readRingBuffer_0098c1b4(data_00ca8944, 0x1000, &sp4);
                    (*(u8 **)((u8 *)(arg0) + 0x14)) = temp_r0_20;
                    if (temp_r0_20 == NULL) {
                        (*(u32 *)((u8 *)(arg0) + 0x18)) = 0U;
                    } else {
                        (*(u32 *)((u8 *)(arg0) + 0x18)) = (u32) temp_r0_20 + (u32) sp4;
                    }
                }
                temp_r5 = (*(u8 **)((u8 *)(arg0) + 0x14));
                (*(u8 **)((u8 *)(arg0) + 0x14)) = (u8 *) (temp_r5 + 0x90);
                rGUI_copyMemory(temp_r5, temp_r6_2, 0x84);
                if (temp_s18 < 1.0f) {
                    (*(s32 *)((u8 *)(temp_r5) + 0x5C)) = (s32) (((*(s32 *)((u8 *)(temp_r5) + 0x5C)) & ~0xF & ~0xF0) | 0xDD);
                    (*(s32 *)((u8 *)(temp_r5) + 0x64)) = (s32) (((*(s32 *)((u8 *)(temp_r5) + 0x64)) & ~0xF) | 1);
                    var_s0 = (u32) ((1.0f - ((temp_s18 - 0.5f) * 2.0f)) * 255.0f);
                } else {
                    var_s0 = (u32) ((temp_s18 - 1.0f) * 255.0f);
                }
                var_r0_6 = var_s0;
                if (var_r0_6 > 0xFFU) {
                    var_r0_6 = 0xFF;
                }
                (*(s8 *)((u8 *)(temp_r5) + 0x7C)) = (s8) var_r0_6;
                (*(s8 *)((u8 *)(temp_r5) + 0x7D)) = (s8) var_r0_6;
                (*(s8 *)((u8 *)(temp_r5) + 0x7E)) = (s8) var_r0_6;
                if ((*(u8 **)((u8 *)(arg0) + 0x1B0)) != temp_r5) {
                    (*(s32 *)((u8 *)(arg0) + 0x1A0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x1A0)) | 1);
                    (*(u8 **)((u8 *)(arg0) + 0x1B0)) = temp_r5;
                }
            }
            sp0 = &sp8;
            updateUvMatrix(data_00ca8944, arg0, &sp10, &sp10, &sp8);
        }
        if (func_0098cd90(data_00ca8944, (*(s32 *)((u8 *)(arg0) + 0x1D4)) & 1) != 0) {
            cDraw_setLayer(arg0, 0xF);
            (*(u32 *)((u8 *)(arg0) + 0x1D0)) = (u32) (((*(u32 *)((u8 *)(arg0) + 0x1D0)) & 0x1F) | 0x1FE0);
            func_009890d0(data_00ca8944, arg0, &sp10);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x858)) != 0) {
            (*(s32 *)((u8 *)(arg0) + 0x858)) = 0;
            (*(s32 *)((u8 *)(arg0) + 0x1A0)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x1A0)) | 1);
        }
        updateTouchPosition_0055f934(arg0, &sp10);
        cDraw_setLayer(arg0, 1);
    }
}
