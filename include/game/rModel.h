#ifndef MH3U_GAME_RMODEL_H
#define MH3U_GAME_RMODEL_H

#include "game/cResource.h"

/* rModel: 0x210 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rModel {
    cResource base; /* 0x000 */
    u8 unk_060[0x4];
    u32 mJointNum; /* 0x064 */
    u8 unk_068[0xC];
    u32 mPrimitiveNum; /* 0x074 */
    u8 unk_078[0x8];
    u32 mEnvelopeNum; /* 0x080 */
    u32 mMaterialNum; /* 0x084 */
    u32 mPolygonNum; /* 0x088 */
    u32 mVertexNum; /* 0x08C */
    u32 mIndexNum; /* 0x090 */
    u8 unk_094[0x17C];
} rModel;
typedef char rModel_size_check[sizeof(rModel) == 0x210 ? 1 : -1];

#endif
