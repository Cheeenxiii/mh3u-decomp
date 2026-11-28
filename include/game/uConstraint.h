#ifndef MH3U_GAME_UCONSTRAINT_H
#define MH3U_GAME_UCONSTRAINT_H

#include "game/cUnit.h"

/* uConstraint: 0x68 bytes, parent cUnit. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uConstraint {
    cUnit base; /* 0x000 */
    u8 unk_030[0x8];
    void * mpPrevCns; /* 0x038 */
    void * mpNextCns; /* 0x03C */
    void * mpParentJnt; /* 0x040 */
    f32 mBlendWeight; /* 0x044 */
    u32 mID; /* 0x048 */
    u8 unk_04C[0xC];
    f32 mBlendSpeed; /* 0x058 */
    f32 mBlend; /* 0x05C */
    u8 unk_060[0x1];
    u8 mEnable; /* 0x061 */
    u8 unk_062[0x6];
} uConstraint;
typedef char uConstraint_size_check[sizeof(uConstraint) == 0x68 ? 1 : -1];

#endif
