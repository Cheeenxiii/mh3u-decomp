#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl {
    P(void) slot[9];
    FPTR(FnAlloc) alloc;
};
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sQuestNpc_DTI;
typedef struct S { u8 p[0x45]; char name[0x3f]; u8 f84; u8 q[7]; s32 len; } S;
extern void func_0010e91c(char *d, s32 n, const char *fmt, ...);
extern s32 strlen_00105564(const char *s);

void *func_009915fc(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sQuestNpc_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sQuestNpc_DTI.tag);
}

void setName_00991634(S *self, const char *name) {
    func_0010e91c(self->name, 0x40, "%s", name);
    self->f84 = 0;
    self->len = strlen_00105564(self->name);
}
