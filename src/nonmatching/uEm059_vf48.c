/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateRevival */
#include "types.h"

void uEm059_vf48(void)
{
    extern u8 *em;
    extern f32 rev_timer;
    extern void func_852324();
    extern void func_844124();
    extern void func_83bb88();

    if (em != 0 && *(u8 *)(em + 0x2) == 2)
    {
        *(f32 *)(em + 0x3c) = *(f32 *)(em + 0x3c) + 1.0f;
        func_852324(em);
        func_844124(em);
        func_83bb88(em, 3, 2);
        *(u32 *)(em + 0x1c00 + 0x364) = 0xffffffff;
        *(u8 *)(em + 0x1c00 + 0x368) = 0;
    }
}
