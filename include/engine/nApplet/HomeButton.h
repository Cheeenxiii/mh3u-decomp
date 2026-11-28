#ifndef MH3U_ENGINE_NAPPLET_HOMEBUTTON_H
#define MH3U_ENGINE_NAPPLET_HOMEBUTTON_H

#include "mt/MtObject.h"

/* nApplet::HomeButton: 0xC0 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nApplet_HomeButton {
    MtObject base; /* 0x000 */
    u8 unk_004[0xBC];
} nApplet_HomeButton;
typedef char nApplet_HomeButton_size_check[sizeof(nApplet_HomeButton) == 0xC0 ? 1 : -1];

#endif
