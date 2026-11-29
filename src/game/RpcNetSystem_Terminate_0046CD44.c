#include "ptr.h"
typedef unsigned char u8;
typedef unsigned long long u64;
typedef struct { int w[10]; } Wr;
typedef struct { P(void) vt; int f4; u8 b8; char pad[7]; u64 v; } S;
extern void init_009474d4(Wr *w, void *dst);
extern void writeBits_009471a4(Wr *w, int v, int n);
extern void updateBits(Wr *w, u64 v, int n);
extern void nNetwork_SearchFilterListPtr_vf16(Wr *w);
void RpcNetSystem_Terminate_vf6(S *self, void *dst)
{
    Wr w;
    init_009474d4(&w, dst);
    writeBits_009471a4(&w, self->b8 ? 1 : 0, 1);
    updateBits(&w, self->v, 8);
    nNetwork_SearchFilterListPtr_vf16(&w);
}
