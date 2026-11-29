#include "types.h"

typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct Obj Obj;
struct Obj { struct { void *p[8]; void (*f20)(Obj *); } *vt; u8 pad[0x6c]; u32 f70; };
typedef struct { u8 pad[0xc]; Obj *a[8]; Obj *b[8]; void *p4c[8]; void *c[8]; void *d[8]; u8 pad2[0x64]; u16 f110; } Self;
extern void uDrawIDGUI_setVisible(void *, s32);
s32 updateColors(u8 *, s32);

void func_0051e434(Self *self, s32 upd) {
    s32 i;
    for (i = 0; i < 8; i++) {
        if (self->a[i] && self->b[i]) {
            if (upd) self->a[i]->vt->f20(self->a[i]);
            if (self->f110 > i) {
                self->a[i]->f70 |= 1;
                self->b[i]->f70 &= ~1;
                if (self->c[i]) uDrawIDGUI_setVisible(self->c[i], 1);
            } else {
                self->a[i]->f70 &= ~1;
                self->b[i]->f70 &= ~1;
                if (self->c[i]) uDrawIDGUI_setVisible(self->c[i], 0);
            }
            if (self->d[i]) uDrawIDGUI_setVisible(self->d[i], 0);
        }
    }
}

s32 func_0051e500(s32 arg0, s32 arg1) {
    switch (arg1) {
    case 0:
        return arg0 + 0x6C;
    case 1:
        return arg0 + 0x8C;
    default:
        return 0;
    }
}

void setTarget_0051e51c(s32 arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *var_r1;
    u8 *var_r1_2;
    u8 *var_r1_3;
    u8 *var_r1_4;

    temp_r0 = (u8 *)arg0 + 0xCC;
    if (arg1 != NULL) {
        *(u8 **)(temp_r0 + 8) = arg1;
        var_r1 = *(u8 **)(arg1 + 0xF4);
        if (var_r1 != NULL) {
            var_r1 = *(u8 **)(var_r1 + 0x14);
        }
        *(u8 **)(temp_r0 + 0x24) = var_r1;
        var_r1_2 = *(u8 **)(*(u8 **)(temp_r0 + 8) + 0xF4);
        if (var_r1_2 != NULL) {
            var_r1_2 = *(u8 **)(var_r1_2 + 0x18);
        }
        *(u8 **)(temp_r0 + 0x28) = var_r1_2;
        var_r1_3 = *(u8 **)(*(u8 **)(temp_r0 + 8) + 0xF4);
        if (var_r1_3 != NULL) {
            var_r1_3 = *(u8 **)(var_r1_3 + 0xC);
        }
        *(u8 **)(temp_r0 + 0x2C) = var_r1_3;
        var_r1_4 = *(u8 **)(*(u8 **)(temp_r0 + 8) + 0xF4);
        if (var_r1_4 != NULL) {
            var_r1_4 = *(u8 **)(var_r1_4 + 0x10);
        }
        *(u8 **)(temp_r0 + 0x30) = var_r1_4;
        updateColors(temp_r0, 0);
    }
}

void setVisible_0051e584(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r1;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    u8 *temp_r0;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r2_3;

    if ((*(s32 *)((u8 *)(arg0) + 0xD4)) != 0) {
        temp_r2 = (*(void **)((u8 *)(arg0) + 0xD8));
        if (temp_r2 != NULL) {
            temp_r3 = (*(s32 *)((u8 *)(temp_r2) + 0x70));
            if (arg1 != 0) {
                var_r3 = temp_r3 | 1;
            } else {
                var_r3 = temp_r3 & ~1;
            }
            (*(s32 *)((u8 *)(temp_r2) + 0x70)) = var_r3;
        }
        temp_r2_2 = (*(void **)((u8 *)(arg0) + 0xDC));
        if (temp_r2_2 != NULL) {
            temp_r3_2 = (*(s32 *)((u8 *)(temp_r2_2) + 0x70));
            if (arg1 != 0) {
                var_r3_2 = temp_r3_2 | 1;
            } else {
                var_r3_2 = temp_r3_2 & ~1;
            }
            (*(s32 *)((u8 *)(temp_r2_2) + 0x70)) = var_r3_2;
        }
        temp_r2_3 = (*(void **)((u8 *)(arg0) + 0xE8));
        if (temp_r2_3 != NULL) {
            temp_r3_3 = (*(s32 *)((u8 *)(temp_r2_3) + 0x70));
            if (arg1 != 0) {
                var_r3_3 = temp_r3_3 | 1;
            } else {
                var_r3_3 = temp_r3_3 & ~1;
            }
            (*(s32 *)((u8 *)(temp_r2_3) + 0x70)) = var_r3_3;
        }
        temp_r0 = (*(void **)((u8 *)(arg0) + 0xEC));
        if (temp_r0 != NULL) {
            temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x70));
            if (arg1 != 0) {
                var_r1 = temp_r1 | 1;
            } else {
                var_r1 = temp_r1 & ~1;
            }
            (*(s32 *)((u8 *)(temp_r0) + 0x70)) = var_r1;
        }
    }
}
