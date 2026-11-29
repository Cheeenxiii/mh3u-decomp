#include "ptr.h"
typedef unsigned char u8;
typedef unsigned long long u64;
typedef struct { int w[10]; } Rd;
typedef struct { P(void) vt; int f4; u8 b8; char pad[7]; u64 v; } S;
extern void func_00949340(Rd *r, void *src);
extern int readBits_00949214(Rd *r, int n);
extern u64 readBits_009492a0(Rd *r, int n);
extern void dtor_00949374(Rd *r);
void RpcNetSystem_Terminate_vf7(S *self, void *src)
{
    Rd r;
    func_00949340(&r, src);
    self->b8 = readBits_00949214(&r, 1) == 1;
    self->v = readBits_009492a0(&r, 8);
    dtor_00949374(&r);
}
