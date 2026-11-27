#include "types.h"

extern u32 nID_cPanel_vftable;
extern void MtTree_Node_dtor_005abf48(void);

void nID_cPanel_dtor_0051e0a4(void *this)
{
    *(u32 *)this = (u32)&nID_cPanel_vftable;
    MtTree_Node_dtor_005abf48();
}
