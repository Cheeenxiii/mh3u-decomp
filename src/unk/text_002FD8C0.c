#include "types.h"

s32 setFlags_00535d70(u8 *, s32, s32);
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32;
typedef struct { u8 pad[0x48]; void *f48; } Q;
typedef struct { void *vt; u32 lo:16; u32 state:10; u32 hi:6; u8 pad[0xf8 - 8]; Q *ff8; u8 pad2[0x194 - 0xfc]; void *f194; u8 pad3[0x1cc - 0x198]; f32 f1cc; } Self;
extern void func_00292e68(void *, f32);

void setRenderMode(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) | 0x4000);
    switch (arg1) {
    case 1:
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1FC)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x200)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x204)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x208)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1EC)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F0)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F4)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 1);
        return;
    case 0:
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1FC)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x200)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x204)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x208)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1EC)), 1);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F0)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F4)), 0);
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 0);
        return;
    }
}

void func_002fd9f0(Self *self, u32 st)
{
    if (st != 1) {
        self->f194 = self->ff8 ? self->ff8->f48 : 0;
    } else {
        if (self->f194) {
            func_00292e68(self->f194, self->f1cc);
            self->f194 = 0;
        }
    }
    self->state = st;
}
