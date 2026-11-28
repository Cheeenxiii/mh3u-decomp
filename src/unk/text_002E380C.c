#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key sAppProcedure_DTI;

void func_002e380c(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&sAppProcedure_DTI);
    o->vt->call(o, a, b, sAppProcedure_DTI.value);
}

u8 *getItemPtr(u8 *arg0, s32 arg1) {
    u8 temp_r1;

    if (((s32) (*(s32 *)((u8 *)(arg0) + 0x1B40)) <= arg1) || (temp_r1 = (*(u8 *)((u8 *)((arg1 + arg0 + 0x1800)) + 0x338)), ((u32) temp_r1 >= 8U))) {
        return NULL;
    }
    return arg0 + (temp_r1 * 0xB8) + 0x1400 + 0x178;
}
