#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key uGeometry2_DTI;
s32 getValueByIndex();
s32 func_001f18f8(u8 *);

void func_001f1230(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&uGeometry2_DTI);
    o->vt->call(o, a, b, uGeometry2_DTI.value);
}

void setTarget_001f1268(u8 *arg0, s32 arg1) {
    if (((*(s32 *)((u8 *)(arg0) + 0xBC)) != arg1) && ((*(s32 *)((u8 *)(arg0) + 0x30)) != 0)) {
        if (getValueByIndex() != 0) {
            (*(s32 *)((u8 *)(arg0) + 0xBC)) = arg1;
            if ((*(u8 *)((u8 *)(arg0) + 0xC4)) != 0) {
                func_001f18f8(arg0);
            }
        }
    }
}
