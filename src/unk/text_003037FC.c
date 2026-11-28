#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key uIDLobbyStamp_DTI;
s32 uIDCockpitItem_setId(s32, s32, s32);
s32 findEntryIndex_00a2dd74(s32, s32);

void func_003037fc(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&uIDLobbyStamp_DTI);
    o->vt->call(o, a, b, uIDLobbyStamp_DTI.value);
}

void initDefaultParams_00303834(s32 arg0) {
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 9), 1, 0);
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 0xE), 3, 0);
    uIDCockpitItem_setId(findEntryIndex_00a2dd74(arg0, 0xF), 3, 0);
}
