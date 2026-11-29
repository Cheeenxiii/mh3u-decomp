#include "ptr.h"
// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003D290C.cpp
typedef struct G G;
typedef unsigned int u32;
struct G{u32 a,b;P(void) child;};
extern G data_00ca8db0;
extern const u32 data_00b3a838;
extern u32 svcSendSyncRequest_8(void*,u32,void*,u32);
static u32 dispatch(const G*g,void*p,u32 n,u32 error){void*m=g->child;u32 r=error;if(m)r=svcSendSyncRequest_8(m,data_00b3a838,p,n);return r;}
u32 func_004e9e24(void*p,u32 n){return dispatch(&data_00ca8db0,p,n,0xc8a0a7f8);}
