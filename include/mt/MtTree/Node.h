#ifndef MH3U_MT_MTTREE_NODE_H
#define MH3U_MT_MTTREE_NODE_H

#include "mt/MtObject.h"

/* MtTree::Node: 0x1C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtTree_Node {
    MtObject base; /* 0x000 */
    void * mpObject; /* 0x004 */
    void * mpNext; /* 0x008 */
    void * mpBack; /* 0x00C */
    void * mpParent; /* 0x010 */
    void * mpChild; /* 0x014 */
    u8 unk_018[0x4];
} MtTree_Node;
typedef char MtTree_Node_size_check[sizeof(MtTree_Node) == 0x1C ? 1 : -1];

#endif
