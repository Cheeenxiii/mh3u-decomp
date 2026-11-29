/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct S { P(struct SVt) vt; u8 pad[0x114 - 4]; u32 f114; u8 pad2[0x1bb - 0x118]; u8 f1bb; u8 pad3[0x1c4 - 0x1bc]; s32 f1c4, f1c8, f1cc, f1d0; } S;
typedef void FnF6c(S *self, s32 a);
struct SVt { P(void) f[27]; FPTR(FnF6c) f6c; };
extern void makeWorldMatrix(S *self, void *a, void *b, s32 c);
static __inline void setp(S *self, s32 b, s32 c)
{
    self->f1d0 = 0;
    self->f1c4 = -1;
    self->f1c8 = b;
    self->f1cc = c;
    self->f1bb = 0;
}
void init_008a21d4(S *self, s32 a, s32 b, s32 c, void *d, void *e, s32 f)
{
    makeWorldMatrix(self, d, e, f);
    setp(self, b, c);
    CALL_FPTR(self->vt->f6c)(self, a);
    self->f114 = (self->f114 & ~0xf000000) | 0x6000000;
}
