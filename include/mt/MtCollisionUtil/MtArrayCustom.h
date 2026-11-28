#ifndef MH3U_MT_MTCOLLISIONUTIL_MTARRAYCUSTOM_H
#define MH3U_MT_MTCOLLISIONUTIL_MTARRAYCUSTOM_H

#include "mt/MtArray.h"

/* MtCollisionUtil::MtArrayCustom: 0x1C bytes, parent MtArray. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCollisionUtil_MtArrayCustom {
    MtArray base; /* 0x000 */
    u8 unk_014[0x8];
} MtCollisionUtil_MtArrayCustom;
typedef char MtCollisionUtil_MtArrayCustom_size_check[sizeof(MtCollisionUtil_MtArrayCustom) == 0x1C ? 1 : -1];

#endif
