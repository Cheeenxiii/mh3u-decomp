#include "types.h"
#include "ptr.h"

typedef struct Vec4 { f32 x, y, z, w; } Vec4;
typedef struct Size2 { f32 w, h; } Size2;
typedef struct Vec2 { f32 x, y; } Vec2;
typedef struct FRect { Vec2 lt, rb; } FRect;
typedef struct Rect { s32 x0, y0, x1, y1; } Rect;

typedef struct cGUIObj {
    u8 pad_000[0xCC];
    Size2 size;                 /* 0x0CC */
} cGUIObj;

extern Vec4 data_00d693e8;      /* zero vector */
extern Rect data_00d6d814;      /* empty rect */

void calcWorldMatrix_005354b8(cGUIObj *obj, Vec4 *pos, f32 *rot, f32 *scale);
void func_00a40518(cGUIObj *obj, FRect *out, Size2 *size);

/* Screen rectangle of a GUI object: its local bounds moved to its world position */
void cGUIObj_getScreenRect(Rect *out, cGUIObj *obj)
{
    Vec4 pos;
    FRect r;
    Size2 size;
    Rect ir;
    Vec2 lt, rb;

    if (obj) {
        pos.x = data_00d693e8.x;
        pos.y = data_00d693e8.y;
        pos.z = data_00d693e8.z;
        pos.w = data_00d693e8.w;
        calcWorldMatrix_005354b8(obj, &pos, 0, 0);
        r.lt.x = 0.0f;
        r.lt.y = 0.0f;
        r.rb.x = 0.0f;
        r.rb.y = 0.0f;
        size = obj->size;
        func_00a40518(obj, &r, &size);
        lt = r.lt;
        rb = r.rb;
        ir.x0 = (s32)lt.x;
        ir.y0 = (s32)lt.y;
        ir.x1 = (s32)rb.x;
        ir.y1 = (s32)rb.y;
        {
            s32 x0 = (s32)((f32)ir.x0 + pos.x);
            s32 y0 = (s32)((f32)ir.y0 + pos.y);
            s32 x1 = (s32)((f32)ir.x1 + pos.x);
            s32 y1 = (s32)((f32)ir.y1 + pos.y);
            out->x0 = x0;
            out->y0 = y0;
            out->x1 = x1;
            out->y1 = y1;
        }
        return;
    }
    out->x0 = data_00d6d814.x0;
    out->y0 = data_00d6d814.y0;
    out->x1 = data_00d6d814.x1;
    out->y1 = data_00d6d814.y1;
}
