#ifndef MH3U_MT_MTNETOBJECT_H
#define MH3U_MT_MTNETOBJECT_H

#include "mt/MtObject.h"

/* MtNetObject: 0x24 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtNetObject {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
    u8 mIsThreadSafe; /* 0x010 */
    u8 unk_011[0x3];
    s32 mLockCount; /* 0x014 */
    s32 mFatal_mNo; /* 0x018 */
    s32 mFatal_mCause; /* 0x01C */
    s32 mFatal_mNative; /* 0x020 */
} MtNetObject;
typedef char MtNetObject_size_check[sizeof(MtNetObject) == 0x24 ? 1 : -1];

#endif
