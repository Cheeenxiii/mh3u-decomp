#ifndef MH3U_ENGINE_NZONE_SHAPEINFOPANEL_H
#define MH3U_ENGINE_NZONE_SHAPEINFOPANEL_H

#include "engine/nZone/ShapeInfoBase.h"

/* nZone::ShapeInfoPanel: 0x48 bytes, parent nZone::ShapeInfoBase. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nZone_ShapeInfoPanel {
    nZone_ShapeInfoBase base; /* 0x000 */
    MtVector3 mVertex; /* 0x008 */
    u8 unk_018[0x30];
} nZone_ShapeInfoPanel;
typedef char nZone_ShapeInfoPanel_size_check[sizeof(nZone_ShapeInfoPanel) == 0x48 ? 1 : -1];

#endif
