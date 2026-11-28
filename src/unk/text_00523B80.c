#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key sID_IDStartMenu_DTI;
s32 func_00531e10(s32, s32, s32, s32);

void func_00523b80(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&sID_IDStartMenu_DTI);
    o->vt->call(o, a, b, sID_IDStartMenu_DTI.value);
}

void func_00523bb8(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x38));
    if (temp_r0 != 0) {
        func_00531e10(temp_r0, arg1, 0x14, 0x15);
    }
}

u8 *func_00523bd4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x28));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

u8 *func_00523be4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0xBC));
    }
    return var_r0;
}

u8 *func_00523bf4(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x3C));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x58));
    }
    return var_r0;
}

u8 *func_00523c04(u8 *arg0) {
    u8 *var_r0;

    var_r0 = (*(void **)((u8 *)(arg0) + 0x34));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 0x324));
    }
    return var_r0;
}
