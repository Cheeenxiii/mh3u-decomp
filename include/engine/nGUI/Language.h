#ifndef MH3U_ENGINE_NGUI_LANGUAGE_H
#define MH3U_ENGINE_NGUI_LANGUAGE_H

#include "mt/MtObject.h"

/* nGUI::Language: 0x4 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nGUI_Language {
    MtObject base; /* 0x000 */
} nGUI_Language;
typedef char nGUI_Language_size_check[sizeof(nGUI_Language) == 0x4 ? 1 : -1];

#endif
