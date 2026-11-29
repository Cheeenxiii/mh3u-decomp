#include "types.h"
#include "ptr.h"

s32 uDrawID_vf6();
typedef struct Obj Obj;
typedef void *FnVf7(Obj *, int);
struct ObjVt { P(void) f[28]; FPTR(FnVf7) vf7; };
struct Obj { P(struct ObjVt) vt; };
typedef struct { char pad[0x40]; P(Obj) o; } S;
void uDrawIDGUI_setDrawID(u8 *self, u8 *arg1, s32 arg2);
s32 func_003e522c(s32, s32);

typedef s32 VFn58(u8 *, s32);
void uDrawIDGUI_vf6(u8 *arg0) {
    uDrawID_vf6();
    if (LD(s32, arg0, 0x40) != 0) {
        VCALL(arg0, 0x58, VFn58)(arg0, 1);
        VCALL(arg0, 0x3A, VFn58)(arg0, 1);
    }
}

void *func_0019f498(S *self, int k)
{
    Obj *o = self->o;
    if (o) return CALL_FPTR(o->vt->vf7)(o, k);
    return 0;
}

typedef u8 *VFn3E(void **, s32, s32);
void uDrawIDGUI_vf83(void **self, s32 arg1, s32 arg2, u8 *arg3) {
    u8 *temp_r0;

    temp_r0 = VCALL(self, 0x3E, VFn3E)(self, arg1, arg2);
    if (temp_r0 != NULL) {
        uDrawIDGUI_setDrawID(temp_r0, arg3, 0);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 1);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 2);
        uDrawIDGUI_setDrawID(temp_r0, arg3, 3);
    }
}

typedef s32 VFn32(void **, s32);
void uDrawIDGUI_vf62(u8 *arg0, s32 arg1, s32 arg2) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = LDP(void *, arg0, 0x40);
    if ((temp_r0 != NULL) && (VCALL(temp_r0, 0x32, VFn32)(temp_r0, arg1) != 0)) {
        temp_r0_2 = LDP(void *, arg0, 0x40);
        func_003e522c(VCALL(temp_r0_2, 0x32, VFn32)(temp_r0_2, arg1), arg2);
    }
}
