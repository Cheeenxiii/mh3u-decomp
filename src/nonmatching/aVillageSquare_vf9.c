/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *D_00000000;
extern u32 *D_00000004;

void aVillageSquare_vf9(void)
{
    u32 *p;
    u32 *q;

    aAppAreaBase_vf9();
    p = D_00000000;
    func_0000528118(*p);
    q = D_00000004;
    *(u32 *)(*p + 0x314) &= ~0x20;
    func_000088e8d4(*q);
    func_000088ac38(*q, ~0, 0);
    func_000029ee84(*q, 9, ~0);
    func_000029ee84(*q, 0x14, ~0);
}
