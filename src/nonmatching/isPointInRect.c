#include "types.h"
#include "ptr.h"

typedef struct Rect { s32 x0, y0, x1, y1; } Rect;
typedef struct Point { s32 x, y; } Point;
typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct cGUIObj cGUIObj;
typedef struct cGUIInst cGUIInst;

typedef struct cIDPanelEditItem {
    void *vtbl;
    P(cGUIInst) mpInst;         /* 0x04 */
    P(cGUIObj) mpArea;          /* 0x08 */
    u8 pad_0C[0x34];
    f32 mScale;                 /* 0x40 width/height factor of the area */
    u8 pad_44[0x14];
    Rect mMargin;               /* 0x58 added to each edge */
} cIDPanelEditItem;

void func_00535ddc(Vec4 *out, cGUIInst *inst);
void cGUIObj_getScreenRect(Rect *out, cGUIObj *obj);

s32 isPointInRect(cIDPanelEditItem *self, Point *p)
{
    Rect r;
    Vec4 pos;
    s32 px, py;

    if (self->mpInst && self->mpArea) {
        func_00535ddc(&pos, self->mpInst);
        cGUIObj_getScreenRect(&r, self->mpArea);
        {
            f32 x0 = (f32)r.x0;
            r.x1 = (s32)(x0 + (f32)(r.x1 - r.x0) * self->mScale);
        }
        r.y1 = (s32)((f32)r.y0 + (f32)(r.y1 - r.y0) * self->mScale);
        r.x0 += self->mMargin.x0;
        r.y0 += self->mMargin.y0;
        r.x1 += self->mMargin.x1;
        r.y1 += self->mMargin.y1;
        {
            f32 fx = pos.x, fy = pos.y;
            px = (s32)fx;
            py = (s32)fy;
        }
        r.x0 += px;
        r.x1 += px;
        r.y0 += py;
        r.y1 += py;
        if (p->x >= r.x0 && r.x1 >= p->x && p->y >= r.y0 && r.y1 >= p->y)
            return 1;
    }
    return 0;
}
