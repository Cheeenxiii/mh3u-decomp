typedef struct S S;
struct SVT { void *p[8]; float (*rd)(S *); };
struct S { struct SVT *vt; };
typedef struct { char pad[0x10]; float a[4]; float b[4]; } A;
void MtGeomLineSegment_vf6(A *self, S *s) {
    unsigned i;
    for (i = 0; i < 4; i++) {
        self->a[i] = s->vt->rd(s);
        self->b[i] = s->vt->rd(s);
    }
}
