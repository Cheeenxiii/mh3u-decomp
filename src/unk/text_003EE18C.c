#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key uIDLobbyShoPaper1_DTI;
s32 uIDCockpitItem_setId(s32, s32, s32);

void func_003ee18c(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&uIDLobbyShoPaper1_DTI);
    o->vt->call(o, a, b, uIDLobbyShoPaper1_DTI.value);
}

void func_003ee1c4(u8 *arg0) {
    uIDCockpitItem_setId((*(s32 *)((u8 *)(arg0) + 0x1EC)), 0x14, 0);
}
