/* Not matching yet: equivalent code, a few instructions differ. */
typedef struct { char pad[0x10]; unsigned n; int p14, p18; void **arr; } A;
static __inline int in(unsigned i, unsigned n) { return i < n; }
void *rGeometry2_cGeometryArray_getGeometry(A *self, unsigned i) {
    if (!in(i, self->n)) return 0;
    return self->arr[i];
}
