#include "types.h"
#include "ptr.h"

typedef struct Rect { s32 x0, y0, x1, y1; } Rect;
typedef struct Point { s32 x, y; } Point;
typedef struct cGUIObj cGUIObj;

typedef struct uGUIOwner {
    u8 pad_00[0xA8];
    f32 posX;                   /* 0xA8 */
    f32 posY;                   /* 0xAC */
} uGUIOwner;

typedef struct cIDPanelEdit {
    void *vtbl;
    P(uGUIOwner) mpOwner;       /* 0x04 */
    u8 pad_08[0xC];
    P(cGUIObj) mpArea;          /* 0x14 */
} cIDPanelEdit;

void cGUIObj_getScreenRect(Rect *out, cGUIObj *obj);

/* Touch test against the area object, moved by the owner's position and shrunk by 20 % on each side */
s32 isInArea(cIDPanelEdit *self, Point *p)
{
    Rect r;
    s32 ox, oy, dx, dy;

    if (self->mpOwner && self->mpArea) {
        cGUIObj_getScreenRect(&r, self->mpArea);
        {
            uGUIOwner *o = self->mpOwner;
            f32 y = o->posY + -16.0f;
            ox = (s32)o->posX;
            oy = (s32)y;
        }
        r.x0 += ox;
        r.x1 += ox;
        r.y0 += oy;
        r.y1 += oy;
        dx = (s32)((f32)(r.x1 - r.x0) * 0.8f * 0.25f);
        dy = (s32)((f32)(r.y1 - r.y0) * 0.8f * 0.25f);
        r.x0 += dx;
        r.x1 -= dx;
        r.y0 += dy;
        r.y1 -= dy;
        if (p->x >= r.x0 && r.x1 >= p->x && p->y >= r.y0 && r.y1 >= p->y)
            return 1;
    }
    return 0;
}
