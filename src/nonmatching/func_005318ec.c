#include "types.h"

/* sID_IDCommon: up to three buttons from a request (count, selected button, a state per button, a mask of
 * dimmed buttons): count 1 puts unit 0 at the table's slot 0, count 2 units 0 / 1 at slots 1 / 0, count 3
 * units 0 / 1 / 2 at slots 2 / 1 / 0; the others are hidden. Then each shown unit takes its state and its
 * look (selected or not, dimmed or not). */
typedef struct ButtonReq {
    u16 mSelected;  /* 0x0 */
    u16 mCount;     /* 0x2 */
    u16 mState[3];  /* 0x4 */
    u16 mDimMask;   /* 0xA */
} ButtonReq;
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
void func_00388dcc(Unit *u);
void func_00387e18(Unit *u);

static void place(Unit *u, s32 slot)
{
    Vec4 pos;
    pos.x = (f32)data_00cba2f0[slot * 2];
    pos.y = (f32)data_00cba2f0[slot * 2 + 1];
    pos.z = 0.0f;
    pos.w = 0.0f;
    u->vtbl->setPosition(u, &pos);
}

static void showAt(Unit *u, s32 slot)
{
    if (u) {
        u->vtbl->show(u);
        place(u, slot);
    }
}

static void hide(Unit *u)
{
    if (u)
        u->vtbl->hide(u);
}

void func_005318ec(sIDCommon *self, ButtonReq *req)
{
    Unit *u[3];
    u16 i;

    if (!req)
        return;
    u[0] = self->mpUnits[0];
    u[1] = self->mpUnits[1];
    u[2] = self->mpUnits[2];
    switch (req->mCount) {
    case 1:
        showAt(u[0], 0);
        hide(u[1]);
        hide(u[2]);
        break;
    case 2:
        showAt(u[0], 1);
        showAt(u[1], 0);
        hide(u[2]);
        break;
    case 3:
        showAt(u[0], 2);
        showAt(u[1], 1);
        showAt(u[2], 0);
        break;
    default:
        hide(u[0]);
        hide(u[1]);
        hide(u[2]);
        break;
    }
    for (i = 0; i < req->mCount && i < 3; i++) {
        s32 dimmed;
        if (!u[i])
            continue;
        setState_00387bb0(u[i], req->mState[i]);
        dimmed = (req->mDimMask & (1 << i)) != 0;
        if (req->mSelected == i) {
            if (dimmed)
                func_00388dcc(u[i]);
            else
                func_00387dfc(u[i]);
        } else {
            if (dimmed)
                func_00387e18(u[i]);
            else
                func_00387740(u[i]);
        }
    }
    for (i = 0; i < self->mNum; i++)
        if (self->mpUnits[i])
            setTargetPos(self->mpUnits[i], 1);
}
