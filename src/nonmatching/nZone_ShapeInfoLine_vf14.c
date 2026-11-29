/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct Strm Strm;
typedef f32 FnF20(Strm *self);
struct StrmVt { P(void) f[8]; FPTR(FnF20) f20; };
struct Strm { P(struct StrmVt) vt; };
typedef struct Obj { P(void) vt; f32 f4; u8 buf[0x20]; } Obj;
extern void read(Strm *s, void *buf, u32 n);
void nZone_ShapeInfoLine_vf14(Obj *self, Strm *s)
{
    self->f4 = CALL_FPTR(s->vt->f20)(s);
    read(s, self->buf, 0x20);
}
