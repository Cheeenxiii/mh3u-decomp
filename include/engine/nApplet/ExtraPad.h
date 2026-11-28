#ifndef MH3U_ENGINE_NAPPLET_EXTRAPAD_H
#define MH3U_ENGINE_NAPPLET_EXTRAPAD_H

#include "mt/MtObject.h"

/* nApplet::ExtraPad: 0x20 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nApplet_ExtraPad {
    MtObject base; /* 0x000 */
    u8 unk_004[0x1C];
} nApplet_ExtraPad;
typedef char nApplet_ExtraPad_size_check[sizeof(nApplet_ExtraPad) == 0x20 ? 1 : -1];

#endif
