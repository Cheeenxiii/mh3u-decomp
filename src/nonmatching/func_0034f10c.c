/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct O O;
typedef struct { s32 a, b, c, d; } R4;
typedef struct { s32 x, y; } Pt;
typedef struct { Pt lt, rb; } Rc;
typedef void FnSetTex(O *, s32, s32, void **);
typedef R4 FnGet(O *, s32, s32);
typedef void FnSetRect(O *, s32, s32, Rc *);
struct OVt { P(void) s[0x51]; FPTR(FnSetRect) setRect; FPTR(FnGet) get; FPTR(FnSetTex) setTex; };
struct O { P(struct OVt) vt; };
extern const u8 data_00b9154e[];
extern P(void) data_00c1bd40;
extern s32 func_00583db4(void);
extern s32 func_0057e230(u8 *p, s32 a);
extern void *func_009544a0(void *mgr, s32 x);
void func_0034f10c(void *self, O *o, u8 *p, s32 x)
{
    R4 t;
    void *tex;
    Rc rc;
    u16 id;
    t = CALL_FPTR(o->vt->get)(o, 2, 0);
    id = data_00b9154e[*p];
    if (func_00583db4()) {
        id = data_00b9154e[*p];
        if (func_0057e230(p, 1)) {
            if (id == 0x4e) id = 0x55;
            else if (id == 0x4c) id = 0x54;
        }
    }
    rc.lt.x = ((u32)id % 10) * 0x16;
    rc.lt.y = (s16)(id / 10) * (s16)0x16;
    rc.rb.x = rc.lt.x + 0x16;
    rc.rb.y = rc.lt.y + 0x16;
    CALL_FPTR(o->vt->setRect)(o, 2, 0, &rc);
    tex = func_009544a0(data_00c1bd40, x);
    CALL_FPTR(o->vt->setTex)(o, 2, 0, &tex);
}
