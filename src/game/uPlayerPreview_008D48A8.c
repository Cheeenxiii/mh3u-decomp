#include "types.h"

typedef struct { u8 pad[0x9c8]; u8 s[0x121]; u8 fae9; } D;
typedef struct { u8 pad[0xd5c]; D *d; } Self;
extern u8 data_00c84280[], data_00c842b0[];
extern void uPlayerPreview_updatePreviewDraw(Self *, void *, void *, u32, void *, s32);
void func_008d48a8(Self *self, s32 v, s32 mode) { s32 f; u16 n; if (v < 0) { n = -v; f = 0x10; } else { n = v; f = 0; } switch (mode) { case 0: uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c842b0, n, data_00c84280, f | 7); break; case 1: uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c842b0, n, data_00c84280, f | 5); break; case 2: uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c842b0, n, data_00c84280, f | 0x887); break; } self->d->fae9 = 0; }
void func_002571e0(u8 *arg0, s32 arg1, s32 arg2);
s32 func_008edbdc(u8 *arg0);
void uPlayer_requestMotionCalc(u8 *self, s32 arg1, s32 arg2, s32 arg3);
extern u8 *data_00c3b9cc;


s32 func_008d4984(u8 *arg0) {
    s32 temp_r0_3;
    s32 var_r5;
    u16 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r0) + 0xAE9)) == 0) {
        temp_r0_2 = (*(u16 *)((u8 *)(temp_r0) + 0x40));
        var_r5 = 0;
        if ((temp_r0_2 != 0xE) && (temp_r0_2 != 0x32)) {

        } else {
            var_r5 = 1;
        }
        temp_r0_3 = func_008edbdc(arg0);
        if ((temp_r0_3 != 0) && (temp_r0_3 != 1) && (temp_r0_3 != 5)) {
            /* Duplicate return node #14. Try simplifying control flow for better match */
            return 0;
        }
        (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xAE9)) = 1;
        if (var_r5 != 1) {
            func_002571e0(data_00c3b9cc, (s32) arg0, 0);
            if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x3D)) == 3) {
                uPlayer_requestMotionCalc(arg0, 4, 0x3C, 0x4080);
            } else {
                uPlayer_requestMotionCalc(arg0, 4, 0x17, 0x4000);
            }
            return 1;
        }
        /* Duplicate return node #14. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
