typedef struct M M;
struct MVT { void *p[12]; void *(*f30)(M *, void *, int, int); };
struct M { struct MVT *vt; };
extern M *data_00ca8980;
extern int rEffectList_DTI;
void *func_00165e60(void *self, int a) {
    return data_00ca8980->vt->f30(data_00ca8980, &rEffectList_DTI, a, 1);
}
