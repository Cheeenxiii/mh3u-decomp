#ifndef MH3U_GAME_CGUIMESSAGEANALYZER_H
#define MH3U_GAME_CGUIMESSAGEANALYZER_H

#include "mt/MtObject.h"

/* cGUIMessageAnalyzer: 0x64 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGUIMessageAnalyzer {
    MtObject base; /* 0x000 */
    u8 unk_004[0x60];
} cGUIMessageAnalyzer;
typedef char cGUIMessageAnalyzer_size_check[sizeof(cGUIMessageAnalyzer) == 0x64 ? 1 : -1];

#endif
