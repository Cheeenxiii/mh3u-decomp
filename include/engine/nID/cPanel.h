#ifndef MH3U_ENGINE_NID_CPANEL_H
#define MH3U_ENGINE_NID_CPANEL_H

#include "mt/MtTree/Node.h"

/* nID::cPanel: 0x90 bytes, parent MtTree::Node. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct nID_cPanel {
    MtTree_Node base; /* 0x000 */
    u8 unk_01C[0x74];
} nID_cPanel;
typedef char nID_cPanel_size_check[sizeof(nID_cPanel) == 0x90 ? 1 : -1];

#endif
