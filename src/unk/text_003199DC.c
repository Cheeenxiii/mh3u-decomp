#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key MtMemoryStream_DTI;

void func_003199dc(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&MtMemoryStream_DTI);
    o->vt->call(o, a, b, MtMemoryStream_DTI.value);
}

s32 swap16_00319a14(u32 arg0) {
    return (0xFF00 & (arg0 << 8)) | (arg0 >> 8);
}
