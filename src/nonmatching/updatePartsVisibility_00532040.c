#include "types.h"

/* sID_IDCommon: three buttons shown, top to bottom at the table's slots 2, 1, 0, each with its own state;
 * unit 0 bright when mode > 0, unit 1 dimmed when mode < 0 or 1, unit 2 dimmed when mode < 0 or 2. */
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

static void dim(Unit *u)
{
    Color col;
    col.r = col.g = col.b = 0xF0;
    col.a = 0xFF;
    func_00388664(u, &col);
}

static void bright(Unit *u)
{
    Color col = data_00ca0484;
    func_00388664(u, &col);
}

static void place(Unit *u, s32 slot)
{
    Vec4 pos;
    pos.x = (f32)data_00cba2f0[slot * 2];
    pos.y = (f32)data_00cba2f0[slot * 2 + 1];
    pos.z = 0.0f;
    pos.w = 0.0f;
    u->vtbl->setPosition(u, &pos);
}

void updatePartsVisibility_00532040(sIDCommon *self, s32 mode, s32 state0, s32 state1, s32 state2)
{
    Unit *a = self->mpUnits[0], *b = self->mpUnits[1], *c = self->mpUnits[2];
    u32 i;

    if (a) {
        place(a, 2);
        setState_00387bb0(a, state0);
        a->vtbl->show(a);
        if (mode > 0)
            bright(a);
        else
            dim(a);
    }
    if (b) {
        place(b, 1);
        setState_00387bb0(b, state1);
        b->vtbl->show(b);
        if (mode < 0 || mode == 1)
            dim(b);
        else
            bright(b);
    }
    if (c) {
        place(c, 0);
        setState_00387bb0(c, state2);
        c->vtbl->show(c);
        if (mode < 0 || mode == 2)
            dim(c);
        else
            bright(c);
    }
    for (i = 0; i < self->mNum; i++)
        if (self->mpUnits[i])
            setTargetPos(self->mpUnits[i], 1);
}
