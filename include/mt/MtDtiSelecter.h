#ifndef MH3U_MT_MTDTISELECTER_H
#define MH3U_MT_MTDTISELECTER_H

#include "mt/MtObject.h"

/* MtDtiSelecter: 0x8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtDtiSelecter {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
} MtDtiSelecter;
typedef char MtDtiSelecter_size_check[sizeof(MtDtiSelecter) == 0x8 ? 1 : -1];

#endif
