#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *func_00105828(void *key);
extern Key uModel_DTI;
s32 func_00867a04(u8 *, s32, u8, s32, s32, s32);

void func_008650b8(void *a, void *b)
{
    Obj *o = func_00105828(&uModel_DTI);
    o->vt->call(o, a, b, uModel_DTI.value);
}

void func_008650f0(u8 *arg0, s32 arg1) {
    u8 temp;
    temp = (u8) (*(s32 *)((u8 *)(arg0) + 0x208));
    func_00867a04(arg0 + 0x30, arg1, temp, 0x80000, 0x10, 0);
}
