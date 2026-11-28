#ifndef MH3U_GAME_UCONSTRAINT_H
#define MH3U_GAME_UCONSTRAINT_H

#include "game/cUnit.h"

/* uConstraint: 0x68 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct uConstraint {
    cUnit base; /* 0x000 */
    u8 unk_030[0x8];
    void * mpPrevCns; /* 0x038 */
    void * mpNextCns; /* 0x03C */
    void * mpParentJnt; /* 0x040 */
    f32 mBlendWeight; /* 0x044 */
    u32 mID; /* 0x048 */
    s32 field_04C; /* 0x04C n=1 */
    s32 field_050; /* 0x050 n=2 */
    void *field_054; /* 0x054 n=6 */
    f32 mBlendSpeed; /* 0x058 */
    f32 mBlend; /* 0x05C */
    u8 field_060; /* 0x060 n=1 */
    u8 mEnable; /* 0x061 */
    u8 field_062; /* 0x062 n=1 */
    u8 field_063; /* 0x063 n=1 */
    void *field_064; /* 0x064 n=9 */
} uConstraint;
typedef char uConstraint_size_check[sizeof(uConstraint) == 0x68 ? 1 : -1];

#endif
