/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x3c];
    f32 unk3c;
} UnkStruct;

extern UnkStruct *lbl_852324[];

void uEm002_vf58(void *r0, u8 *r1, u8 *r2);
void uEm002_vf58(void *r0, u8 *r1, u8 *r2)
{
    UnkStruct *p;
    *r1 = 0xc;
    *r2 = 0;
    p = *(UnkStruct **)((u8 *)lbl_852324 + (s32)r0);
    p->unk3c = 1.0f + p->unk3c;
    func_852324(r0);
    func_844124(r0);
}
