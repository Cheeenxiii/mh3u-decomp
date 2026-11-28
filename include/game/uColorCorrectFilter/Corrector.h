#ifndef MH3U_GAME_UCOLORCORRECTFILTER_CORRECTOR_H
#define MH3U_GAME_UCOLORCORRECTFILTER_CORRECTOR_H

#include "mt/MtObject.h"

/* uColorCorrectFilter::Corrector: 0x30 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uColorCorrectFilter_Corrector {
    MtObject base; /* 0x000 */
    u8 unk_004[0x2C];
} uColorCorrectFilter_Corrector;
typedef char uColorCorrectFilter_Corrector_size_check[sizeof(uColorCorrectFilter_Corrector) == 0x30 ? 1 : -1];

#endif
