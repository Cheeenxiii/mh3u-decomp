#include "types.h"

void ** MtDTI_allocator(u8 *arg0);
s32 MtThread_vf0(u8 *self);
extern s32 data_00b71718;
extern u8 sID_LoadThread_DTI;
typedef struct Obj { u8 pad[0x34]; void *f3f4; } Obj;
extern void func_005334d4(void *p);

void func_00520d88(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b71718;
    (*(s8 *)((u8 *)(arg0) + 0x7D)) = 1;
    temp_r4 = MtThread_vf0(arg0);
    temp_r0 = MtDTI_allocator(&sID_LoadThread_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}

void func_00520dc4(Obj *self)
{
    if (self->f3f4)
        func_005334d4(self->f3f4);
}
