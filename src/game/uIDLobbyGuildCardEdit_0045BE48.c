#include "ptr.h"
typedef struct { char pad[0x74e0]; int fl; } G;
extern P(G) data_00c43360;
extern int isFlagSet_00998820(G *g, int *fl, int a, int b);
static __inline int chk(int *fl, G *g, int a) { return isFlagSet_00998820(g, fl, a, 0); }
int func_0045be48(void *self, int i)
{
    if (i != 0xe) return 1;
    return chk(&data_00c43360->fl, data_00c43360, 1);
}
