#include "ptr.h"
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm1/fh_004091F8.cpp
typedef struct H H;
struct H { char pad[16]; P(void)  m; };
void func_00105dc4(void*);
void func_00af1c60(H* p){ func_00105dc4(p->m); }
