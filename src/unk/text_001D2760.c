#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;

extern Obj *MtDTI_allocator(void *key);
extern Key uEffect033_DTI;

void func_001d2760(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&uEffect033_DTI);
    o->vt->call(o, a, b, uEffect033_DTI.value);
}
