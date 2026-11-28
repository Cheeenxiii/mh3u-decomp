#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key uEnemy_EmJointCallback_DTI;
s32 func_00827d54(s32, s8, s8, s32);

void func_00836b60(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&uEnemy_EmJointCallback_DTI);
    o->vt->call(o, a, b, uEnemy_EmJointCallback_DTI.value);
}

void func_00836b98(s32 arg0, s8 arg1, s8 arg2) {
    u8 *temp_r4;
    u8 *temp_r3;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r3 = *(u8 **)temp_r4;
    if (*(u8 *)(temp_r3 + 0xEF) != 1) {
        *(s8 *)(temp_r3 + 0xE3) = 1;
        *(s8 *)(*(u8 **)temp_r4 + 0xE4) = arg1;
        *(s8 *)(*(u8 **)temp_r4 + 0xE5) = arg2;
        return;
    }
    func_00827d54(arg0, arg1, arg2, 5);
    *(s8 *)(*(u8 **)temp_r4 + 0xEE) = 1;
}
