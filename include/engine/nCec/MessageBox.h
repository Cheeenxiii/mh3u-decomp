#ifndef MH3U_ENGINE_NCEC_MESSAGEBOX_H
#define MH3U_ENGINE_NCEC_MESSAGEBOX_H

#include "mt/MtObject.h"

/* nCec::MessageBox: 0x8CC bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nCec_MessageBox {
    MtObject base; /* 0x000 */
    u8 unk_004[0x8C8];
} nCec_MessageBox;
typedef char nCec_MessageBox_size_check[sizeof(nCec_MessageBox) == 0x8CC ? 1 : -1];

#endif
