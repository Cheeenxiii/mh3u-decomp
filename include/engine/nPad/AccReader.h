#ifndef MH3U_ENGINE_NPAD_ACCREADER_H
#define MH3U_ENGINE_NPAD_ACCREADER_H

#include "mt/MtObject.h"

/* nPad::AccReader: 0xB0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nPad_AccReader {
    MtObject base; /* 0x000 */
    u8 unk_004[0x5C];
    s32 mAcceleration_x; /* 0x060 */
    s32 mAcceleration_y; /* 0x064 */
    s32 mAcceleration_z; /* 0x068 */
    u8 unk_06C[0x4];
    MtVector3 mAccelerationG; /* 0x070 */
    u32 mPlayParam; /* 0x080 */
    u32 mSensitivity; /* 0x084 */
    MtVector3 mBaseOffset; /* 0x088 */
    MtVector3 mRotation; /* 0x098 */
    u8 mbBaseOffset; /* 0x0A8 */
    u8 mbRotation; /* 0x0A9 */
    u8 mbUpdate; /* 0x0AA */
    u8 unk_0AB[0x5];
} nPad_AccReader;
typedef char nPad_AccReader_size_check[sizeof(nPad_AccReader) == 0xB0 ? 1 : -1];

#endif
