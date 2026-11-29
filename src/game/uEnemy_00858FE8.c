#include "types.h"
#include "ptr.h"
typedef struct {
    P(void) vt; u8 pad[0x1a4c]; P(void) f1a50; u8 pad1[0x14]; P(void) f1a68; u8 pad2[0x2c]; s32 f1a98; s32 f1a9c; u8 f1aa0[0x190];
    void *f1c30, *f1c34, *f1c38, *f1c3c, *f1c40, *f1c44, *f1c48, *f1c4c, *f1c50, *f1c54, *f1c58;
} S;
extern u8 data_00b6786c[];
extern P(void) data_00beb6d0;
extern P(void) data_00c40688;
extern void uEnemy_releaseParts(S *);
extern void func_0088ad88(void *, S *);
extern void func_0097e030(void *);
extern void decrementCount(void *, s32);
extern void *uCnsHoming_dtor_0019c670(void *);
extern S *uCharacter_dtor_0019b6fc(S *);
static __inline void rel(void **slot) { if (*slot) { func_0097e030(*slot); *slot = 0; } }
S *uEnemy_dtor_00858fe8(S *self)
{
    self->vt = data_00b6786c;
    uEnemy_releaseParts(self);
    func_0088ad88(data_00beb6d0, self);
    rel(&self->f1a50);
    rel(&self->f1a68);
    rel(&self->f1c30);
    rel(&self->f1c34);
    rel(&self->f1c38);
    rel(&self->f1c3c);
    rel(&self->f1c40);
    rel(&self->f1c44);
    rel(&self->f1c48);
    rel(&self->f1c4c);
    rel(&self->f1c50);
    rel(&self->f1c54);
    rel(&self->f1c58);
    decrementCount(data_00c40688, self->f1a98);
    return uCharacter_dtor_0019b6fc((S *)((u8 *)uCnsHoming_dtor_0019c670(self->f1aa0) - 0x1aa0));
}
