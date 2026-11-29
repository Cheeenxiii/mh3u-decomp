#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef unsigned short u16; typedef float f32;
typedef struct { u8 pad[3]; u8 f3; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Em;
typedef struct { s32 f0, f4, f8, fc, f10; } R;
typedef struct { s32 ref; s32 len; char s[4]; } Str;
typedef struct Al Al;
typedef void FnFree(Al *, void *);
typedef struct { u8 pad[0x2c]; FPTR(FnFree) free; } AlVt;
struct Al { P(AlVt) vt; };
extern R data_00b914f0;
extern P(Al) data_00ca8780;
extern P(void) data_00ca8920;
extern const char data_00b0c910[];
void func_00876b70(Str **, s32, s32);
s32 func_00165e60(void *, const char *);
s32 decRefCount(Str *);
#define SW() \
    switch (id) { \
    case 0: case 3: case 6: case 9: case 0x12: case 0x35: case 0x50: case 0x51: case 0x52: case 0x59: case 0x60: case 0x61: case 0x62: \
        ret->f8 = 1; break; \
    case 1: case 4: case 7: case 0x10: case 0x13: case 0x36: case 0x53: case 0x54: case 0x55: \
        ret->f8 = 2; break; \
    }
#define BODY() { \
        Str *s; \
        func_00876b70(&s, t, id); \
        ret->f0 = func_00165e60(data_00ca8920, s ? s->s : data_00b0c910); \
        if (s && decRefCount(s) == 0) del(s); \
        SW() }
static __inline void cp(R *o, const R *s) { o->f0 = s->f0; o->f4 = s->f4; o->f8 = s->f8; o->fc = s->fc; o->f10 = s->f10; }
static __inline void del(Str *s) { CALL_FPTR(data_00ca8780->vt->free)(data_00ca8780, s); }
void uEm009_vf37(R *ret, Em *self, s32 id)
{
    u8 t;
    cp(ret, &data_00b914f0);
    t = self->p->f3;
    if (t == 9) BODY() else BODY()
    return;
}
