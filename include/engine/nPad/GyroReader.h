#ifndef MH3U_ENGINE_NPAD_GYROREADER_H
#define MH3U_ENGINE_NPAD_GYROREADER_H

#include "mt/MtObject.h"

/* nPad::GyroReader: 0x15A8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nPad_GyroReader {
    MtObject base; /* 0x000 */
    u8 unk_004[0x1504];
    MtVector3 mGyroSpeed; /* 0x1508 */
    MtVector3 mGyroAngle; /* 0x1518 */
    MtMatrix44 mGyroDirection; /* 0x1528 */
    MtVector3 mAngleBias; /* 0x1568 */
    MtVector3 mRotation; /* 0x1578 */
    f32 mDirectionBias; /* 0x1588 */
    f32 mZeroPlayParam; /* 0x158C */
    u32 mZeroDriftMode; /* 0x1590 */
    f32 mAccRevisePower; /* 0x1594 */
    f32 mAccReviseRange; /* 0x1598 */
    u8 mbZeroPlay; /* 0x159C */
    u8 mbZeroDrift; /* 0x159D */
    u8 mbAccRevise; /* 0x159E */
    u8 mbRotation; /* 0x159F */
    u8 mbUpdate; /* 0x15A0 */
    u8 unk_15A1[0x1];
    u8 mbReset; /* 0x15A2 */
    u8 unk_15A3[0x5];
} nPad_GyroReader;
typedef char nPad_GyroReader_size_check[sizeof(nPad_GyroReader) == 0x15A8 ? 1 : -1];

#endif
