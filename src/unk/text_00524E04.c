#include "types.h"

typedef struct Obj Obj;
typedef struct ObjVtbl {
    void *slots[9];
    void (*call)(Obj *self, void *a, void *b, u32 c);
} ObjVtbl;
struct Obj { ObjVtbl *vt; };
typedef struct Key { u8 pad[0x1c]; u32 value; } Key;
extern Obj *MtDTI_allocator(void *key);
extern Key sID_IDGalleryMenu_DTI;
extern void setVisible_0052d31c(void *p);
extern void func_00530678(void *p);
extern void func_0052d354(void *p);
extern void func_005311d0(void);

void func_00524e04(void *a, void *b)
{
    Obj *o = MtDTI_allocator(&sID_IDGalleryMenu_DTI);
    o->vt->call(o, a, b, sID_IDGalleryMenu_DTI.value);
}

void func_00524e3c(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        setVisible_0052d31c(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}

void func_00524e68(u8 *param_1)
{
    if (*(u32 *)(param_1 + 0x3c) != 0)
        func_0052d354(*(void **)(param_1 + 0x3c));
    if (*(u32 *)(param_1 + 0x2c) != 0)
        func_00530678(*(void **)(param_1 + 0x2c));
}

void func_00524e94(void *p)
{
    void **pp = (void **)p;
    if (pp[11] != 0)
        func_005311d0();
}
