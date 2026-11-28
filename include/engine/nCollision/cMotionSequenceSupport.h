#ifndef MH3U_ENGINE_NCOLLISION_CMOTIONSEQUENCESUPPORT_H
#define MH3U_ENGINE_NCOLLISION_CMOTIONSEQUENCESUPPORT_H

#include "mt/MtObject.h"

/* nCollision::cMotionSequenceSupport: 0x24 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCollision_cMotionSequenceSupport {
    MtObject base; /* 0x000 */
    u8 mFlgActive; /* 0x004 */
    u8 unk_005[0x3];
    u32 Rule; /* 0x008 */
    u32 MotionListNo; /* 0x00C */
    u32 SequencePageNo; /* 0x010 */
    u32 mTargetSequenceBit_Hex_; /* 0x014 */
    u32 mNowSequenceBit; /* 0x018 */
    u32 mTargetBeforeMotionNo; /* 0x01C */
    f32 mTargetBeforeMotionFrame; /* 0x020 */
} nCollision_cMotionSequenceSupport;
typedef char nCollision_cMotionSequenceSupport_size_check[sizeof(nCollision_cMotionSequenceSupport) == 0x24 ? 1 : -1];

#endif
