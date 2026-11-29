#include "types.h"

typedef unsigned int u32;
typedef unsigned short u16;
typedef float f32;
typedef struct { char pad[0xc]; u32 b0:1; } R;
typedef struct { char pad[0x34]; R *res; char pad2[4]; struct { u32 lo:12; u32 type:4; u32 mid:12; u32 f28:1; u32 hi:3; } b; char pad3[0x1d4]; u32 f214; char pad4[4]; u16 h21c; char pad5[0xa]; f32 v[8]; } S;
extern void cParticleManager_vf9(S *self, u32);
s32 func_00331cd4(u8 *arg0, s32 arg1);
extern u8 *data_00ca893c;
extern int cParticleNode_vf6(int param_1, int param_2);

void cParticleNodeInfinite_vf9(S *self)
{
    u32 t;
    int i;
    cParticleManager_vf9(self, t);
    t = self->b.type;
    if (t == 1 || t == 2 || t == 5 || t == 6) self->b.f28 = self->res->b0;
    else self->b.f28 = 1;
    self->h21c = 0;
    self->f214 |= 0x1000000;
    goto vg1; vg1b:;
 return; vg1: { for (i = 0; i < 8; i++) self->v[i] = 1.0f; } goto vg1b; }

s32 cParticleNodeInfinite_vf15(u8 *self) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_00331cd4(data_00ca893c, (s32) (u16) (*(s32 *)((u8 *)(self) + 0x1F0)));
    (*(s32 *)((u8 *)(self) + 0x28)) = temp_r0;
    if (temp_r0 != 0) {
        return 1;
    }
    temp_r0_2 = (*(void **)((u8 *)(self) + 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 0xF0)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 0xF0)) | 0x08000000);
    return 0;
}

int cParticleNodeInfinite_vf6(int param_1, int param_2)
{
    return cParticleNode_vf6(param_1, param_2) != 0;
}
