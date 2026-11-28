#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *MtDTI_allocator(void *key);
extern Key MtThread_DTI;

void func_0093abd4(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&MtThread_DTI);
    o->vt->call(o, a, b, MtThread_DTI.value);
}
