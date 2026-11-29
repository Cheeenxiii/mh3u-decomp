#include "types.h"
#include "ptr.h"
typedef struct Fl { u8 d[4]; } Fl;
typedef struct G { u8 pad[0x74d8]; Fl fl; } G;
extern P(G) data_00c43360;
extern s32 isFlagSet_00998820(G *g, Fl *f, s32 n, s32 i);
static __inline s32 chk(Fl *f, G *g, s32 i) { return isFlagSet_00998820(g, f, 2, i); }
s32 func_0045bd04(s32 unused, s32 i)
{
    return chk(&data_00c43360->fl, data_00c43360, i);
}
