#include "types.h"

/* sID_IDCommon: the common button set (cus_but_a units at +0x64[0..2]) with one button shown: unit 0 at
 * the table's lower slot (0xCBA2F0: 294, 220), its state set and drawn bright (mode > 0: the colour at
 * 0xCA0484) or dimmed; units 1 and 2 hidden; every unit's target position refreshed. */
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Color { u8 r, g, b, a; } Color;
typedef struct Unit Unit;
typedef struct UnitVtbl {
    u8 pad_00[0xD4];
    void (*show)(Unit *u);               /* 0xD4 */
    void (*hide)(Unit *u);               /* 0xD8 */
    u8 pad_dc[0x108 - 0xDC];
    void (*setPosition)(Unit *u, Vec4 *p); /* 0x108 */
} UnitVtbl;
struct Unit { UnitVtbl *vtbl; };
typedef struct sIDCommon { u8 pad[0x58]; u32 mNum; u8 pad_5c[8]; Unit **mpUnits; } sIDCommon;
extern s32 data_00cba2f0[];
extern Color data_00ca0484;
void setState_00387bb0(Unit *u, s32 state);
void func_00388664(Unit *u, Color *c);
void func_00387740(Unit *u);
void func_00387dfc(Unit *u);
void setTargetPos(Unit *u, s32 on);

void updateModel_00531c84(sIDCommon *self, s32 mode, s32 state)
{
    Unit *a = self->mpUnits[0], *b = self->mpUnits[1], *c = self->mpUnits[2];
    u32 i;

    if (a) {
        Vec4 pos;
        Color col;
        pos.x = (f32)data_00cba2f0[0];
        pos.y = (f32)data_00cba2f0[1];
        pos.z = 0.0f;
        pos.w = 0.0f;
        a->vtbl->setPosition(a, &pos);
        setState_00387bb0(a, state);
        a->vtbl->show(a);
        if (mode > 0) {
            col = data_00ca0484;
            func_00388664(a, &col);
            func_00387740(a);
        } else {
            col.r = col.g = col.b = 0xF0;
            col.a = 0xFF;
            func_00388664(a, &col);
            if (mode != 0)
                func_00387740(a);
            else
                func_00387dfc(a);
        }
    }
    if (b) {
        setState_00387bb0(b, 0xFFFF);
        b->vtbl->hide(b);
    }
    if (c) {
        setState_00387bb0(c, 0xFFFF);
        c->vtbl->hide(c);
    }
    for (i = 0; i < self->mNum; i++)
        if (self->mpUnits[i])
            setTargetPos(self->mpUnits[i], 1);
}
