#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key sRemoteProcedure_DTI;
s32 func_0030c6f4();

void func_003cd730(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&sRemoteProcedure_DTI);
    o->vt->call(o, a, b, sRemoteProcedure_DTI.value);
}

void func_003cd768(u8 *arg0) {
    func_0030c6f4();
    (*(s8 *)((u8 *)(arg0) + 0xC1)) = 0;
}
