#ifndef MH3U_GAME_CQUESTDOWNLOAD_H
#define MH3U_GAME_CQUESTDOWNLOAD_H

#include "mt/MtObject.h"

/* cQuestDownload: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cQuestDownload {
    MtObject base; /* 0x000 */
    u8 unk_004[0x10];
} cQuestDownload;
typedef char cQuestDownload_size_check[sizeof(cQuestDownload) == 0x14 ? 1 : -1];

#endif
