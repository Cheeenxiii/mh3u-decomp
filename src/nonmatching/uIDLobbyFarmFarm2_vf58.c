/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x194];
    u32 unk194;
    u8 pad198[0x1e8 - 0x198];
    u32 unk1e8;
    u32 unk1ec;
} unkStruct;

extern void func_54937c(f32);
extern u32 func_a2dd50(unkStruct *, u32, u32);
extern u32 func_a2dd74(unkStruct *, u32);

void uIDLobbyFarmFarm2_vf58(unkStruct *r4)
{
    func_54937c(0.0f);
    r4->unk1e8 = func_a2dd50(r4, 1, 0);
    r4->unk1ec = func_a2dd74(r4, 4);
    (*(void (**)(unkStruct *, u32))(*(u32 *)r4 + 0x70))(r4, 0);
    *(u32 *)((u8 *)r4 + 4) &= ~0x4000;
    r4->unk194 = r4->unk1e8;
}
