#include "types.h"
#include "ptr.h"

extern u16 data_00c43370[];
typedef struct { u32 w[0x10]; } Fl;
typedef struct { u8 pad[0x6e74]; Fl fl; } D;
typedef struct { u8 pad[0x6e74]; u32 v; } W;
typedef struct { u8 pad[0x14]; P(D) d; } S;
extern u32 calcIndexFromId(S *self, s32 id);
s32 isFlagSet_0099b62c(S *self, s32 id) { u32 i = calcIndexFromId(self, id); u32 w = i >> 5; if (i != 0xffff && w < 0x10) { W *p = (W *)((u32 *)self->d + w); if (p->v & (1 << (i & 0x1f))) return 1; } return 0; }

u16 func_0099b5fc(void *self, u32 arg1) {
    u16 var_r0;

    if (arg1 >= 0x3F2U) {
        return 0U;
    }
    var_r0 = data_00c43370[arg1];
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

