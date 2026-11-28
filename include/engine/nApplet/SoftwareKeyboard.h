#ifndef MH3U_ENGINE_NAPPLET_SOFTWAREKEYBOARD_H
#define MH3U_ENGINE_NAPPLET_SOFTWAREKEYBOARD_H

#include "mt/MtObject.h"

/* nApplet::SoftwareKeyboard: 0x43C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nApplet_SoftwareKeyboard {
    MtObject base; /* 0x000 */
    u8 unk_004[0x438];
} nApplet_SoftwareKeyboard;
typedef char nApplet_SoftwareKeyboard_size_check[sizeof(nApplet_SoftwareKeyboard) == 0x43C ? 1 : -1];

#endif
