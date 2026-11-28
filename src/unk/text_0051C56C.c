#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key cDynamicFont_DTI;

void func_0051c56c(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&cDynamicFont_DTI);
    o->vt->call(o, a, b, cDynamicFont_DTI.value);
}

void func_0051c5a4(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 4)) = arg1;
    (*(s8 *)((u8 *)(arg0) + 5)) = arg1;
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) ((*(s32 *)((u8 *)(arg0) + 8)) | 1);
}
