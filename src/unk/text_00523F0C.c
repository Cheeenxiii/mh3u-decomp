#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key sID_IDDLContents_DTI;
s32 func_0053064c();

void func_00523f0c(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&sID_IDDLContents_DTI);
    o->vt->call(o, a, b, sID_IDDLContents_DTI.value);
}

void func_00523f44(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x2C)) != 0) {
        func_0053064c();
    }
}
