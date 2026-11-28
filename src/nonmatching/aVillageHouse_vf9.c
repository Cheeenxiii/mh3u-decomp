/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 *D_00000000;
extern u32 *D_00000004;
extern u32 *D_00000008;

extern void aAppAreaBase_vf9(void);
extern void func_005265ec(u32 *p);
extern void func_88e8d4(u32 *p);
extern void func_88ac38(u32 *p, u32 a, u32 b);
extern void func_29ee84(u32 *p, u32 a, u32 b);

void aVillageHouse_vf9(void)
{
    u32 *p;
    u32 *q;

    aAppAreaBase_vf9();
    p = D_00000000;
    func_005265ec(p);
    p = D_00000000;
    p[0xC5] = p[0xC5] & ~0x10;
    q = D_00000004;
    func_88e8d4(q);
    func_88ac38(q, 0xFFFFFFFF, 0);
    p = D_00000008;
    func_29ee84(p, 9, 0xFFFFFFFF);
    func_29ee84(p, 0x14, 0xFFFFFFFF);
}
