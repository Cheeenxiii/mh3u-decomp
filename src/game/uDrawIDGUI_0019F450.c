#include "types.h"

s32 uDrawID_vf6();
typedef struct Obj Obj;
struct ObjVt { void *f[28]; void *(*vf7)(Obj *, int); };
struct Obj { struct ObjVt *vt; };
typedef struct { char pad[0x40]; Obj *o; } S;
void uDrawIDGUI_setDrawID(u8 *self, u8 *arg1, s32 arg2);
s32 func_003e522c(s32, s32);

void uDrawIDGUI_vf6(u8 *arg0) {
    uDrawID_vf6();
    if ((*(s32 *)((u8 *)(arg0) + 0x40)) != 0) {
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x160))(arg0, 1);
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0xE8))(arg0, 1);
    }
}

void *func_0019f498(S *self, int k)
{
    Obj *o = self->o;
    if (o) return o->vt->vf7(o, k);
    return 0;
}

void uDrawIDGUI_vf83(void **self, s32 arg1, s32 arg2, u8 *arg3) {
    u8 *temp_r0;

    temp_r0 = (*(u8 *(**)(void **, s32, s32))((u8 *)(*self) + 0xF8))(self, arg1, arg2);
    if (temp_r0 != NULL) {
        uDrawIDGUI_setDrawID(temp_r0, arg3, 0);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 1);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 2);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 3);
    }
}

void uDrawIDGUI_vf62(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x40));
    if ((temp_r0 != NULL) && ((*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0xC8))(temp_r0, arg1) != 0)) {
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x40));
        func_003e522c((*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0xC8))(temp_r0_2, arg1), arg2);
    }
}
