#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl {
    void *slot[9];
    void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag);
};
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyExchangeRoot_DTI;
void func_00451170(s32 arg0);
void func_00451ac0(s32 arg0);
void func_00451f5c(s32 arg0);
s32 func_0058e194(u8 *arg0);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
extern u8 *data_00c3b978;
extern u8 *data_00c406c0;

void *func_004502fc(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyExchangeRoot_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyExchangeRoot_DTI.tag);
}

void func_00450334(u8 *arg0) {
    s16 temp_r5;
    s16 temp_r6;

    temp_r6 = (*(s16 *)((u8 *)(data_00c406c0) + 0x627C));
    temp_r5 = (*(s16 *)((u8 *)(data_00c406c0) + 0x6280));
    if ((*(s16 *)((u8 *)(arg0) + 0x36A)) == temp_r6) {
        if ((*(s16 *)((u8 *)(arg0) + 0x368)) != temp_r5) {
            func_00451170((s32) arg0);
            (*(s16 *)((u8 *)(arg0) + 0x368)) = temp_r5;
        }
        return;
    }
    if (func_0058e194(data_00c3b978) != 0) {
        func_00451ac0((s32) arg0);
    } else {
        func_00451f5c((s32) arg0);
    }
    func_00451170((s32) arg0);
    (*(s16 *)((u8 *)(arg0) + 0x36A)) = temp_r6;
    updateState_0054937c(arg0, 0.0f);
}
