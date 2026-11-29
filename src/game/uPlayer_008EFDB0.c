#include "types.h"
#include "ptr.h"
/* Layouts from include/game/uCharacter.h and uPlayer.h (uPlayer_pD5C). */
typedef struct uPlayer_pD5C {
    u8 unk_000[0xB10];
    f32 field_B10;
    f32 field_B14;
} uPlayer_pD5C;
typedef struct uPlayer {
    u8 unk_000[0xD5C];
    P(uPlayer_pD5C) mBillboard;
} uPlayer;
static __inline void set2(f32 *p, f32 f)
{
    p[1] = f;
    p[0] = f;
}
void func_008efdb0(uPlayer *self, s32 v)
{
    set2(&self->mBillboard->field_B10, (f32)v);
}
