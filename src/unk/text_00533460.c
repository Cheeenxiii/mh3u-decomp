#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key sID_IDResult_DTI;
extern void func_00531230(void *p);
extern void func_005312d8(void *p);

void func_00533460(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&sID_IDResult_DTI);
    o->vt->call(o, a, b, sID_IDResult_DTI.value);
}

void func_00533498(u8 *p)
{
    u8 *q;
    q = *(u8 **)(p + 0x2c);
    if (q != 0)
        func_00531230(q);
}
